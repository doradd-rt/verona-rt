// Copyright Microsoft and Project Verona Contributors.
// SPDX-License-Identifier: MIT
#pragma once

#include "schedulerthread.h"

#include <snmalloc/snmalloc.h>

namespace verona::rt
{
  /**
   * FlushSchedulerThread is a separate scheduler thread pool for checkpoint
   * flush operations. It mirrors SchedulerThread but uses its own ThreadPool
   * instantiation to avoid interference with the main scheduler.
   */
  class FlushSchedulerThread : public SchedulerThreadBase<FlushSchedulerThread>
  {
  private:
    friend class SchedulerThreadBase<FlushSchedulerThread>;
    friend class ThreadPool<FlushSchedulerThread>;

    FlushSchedulerThread() : SchedulerThreadBase("Flush Scheduler Thread") {}

    static constexpr bool EnableSystematic = false;
  };

  using FlushScheduler = ThreadPool<FlushSchedulerThread>;
} // namespace verona::rt
