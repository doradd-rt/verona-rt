// Copyright Microsoft and Project Verona Contributors.
// SPDX-License-Identifier: MIT
#pragma once

#include "schedulerthread.h"

#include <snmalloc/snmalloc.h>

namespace verona::rt
{
  /**
   * Generic BackgroundSchedulerThread template for background operations.
   * This reduces code duplication for scheduler threads like Flush and GC.
   * 
   * The Tag parameter should provide:
   * - static constexpr const char* Name: The thread name for logging
   * 
   * Example usage:
   *   struct MyTag { static constexpr const char* Name = "My Scheduler"; };
   *   using MyScheduler = ThreadPool<BackgroundSchedulerThread<MyTag>>;
   */
  template<typename Tag>
  class BackgroundSchedulerThread : public SchedulerThreadBase<BackgroundSchedulerThread<Tag>>
  {
  private:
    friend class SchedulerThreadBase<BackgroundSchedulerThread<Tag>>;
    friend class ThreadPool<BackgroundSchedulerThread<Tag>>;

    BackgroundSchedulerThread() : SchedulerThreadBase<BackgroundSchedulerThread<Tag>>(Tag::Name) {}

    static constexpr bool EnableSystematic = false;
  };
} // namespace verona::rt
