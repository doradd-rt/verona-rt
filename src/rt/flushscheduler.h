// Copyright Microsoft and Project Verona Contributors.
// SPDX-License-Identifier: MIT
#pragma once

#include "cpp/flushlambdabehaviour.h"
#include "sched/flushschedulerthread.h"

/**
 * This header provides convenience access to the flush scheduler
 * for checkpoint and I/O-heavy operations.
 *
 * Key exports:
 * - FlushScheduler: ThreadPool<FlushSchedulerThread>
 * - schedule_flush_lambda: Schedule zero-cown work on flush pool
 */

namespace verona::rt
{
  // FlushScheduler and schedule_flush_lambda are already defined
  // in the included headers
} // namespace verona::rt
