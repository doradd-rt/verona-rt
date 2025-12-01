// Copyright Microsoft and Project Verona Contributors.
// SPDX-License-Identifier: MIT
#pragma once

#include "../sched/behaviour.h"
#include "../sched/flushschedulerthread.h"
#include "../sched/notification.h"
#include "vobject.h"

namespace verona::rt
{
  /**
   * Flush scheduler helpers that mirror schedule_lambda but use the
   * FlushScheduler pool instead of the main Scheduler.
   *
   * These are intended for I/O-heavy work like checkpoint flushing.
   */

  template<typename T>
  static void schedule_flush_lambda(T&& f)
  {
    auto w = Closure::make([f = std::forward<T>(f)](Work* w) mutable {
      f();
      return true;
    });
    FlushScheduler::schedule(w);
  }

} // namespace verona::rt
