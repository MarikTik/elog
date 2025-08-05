/**
* @file log_level.hpp
*
* @brief Defines the logging level enumeration for the `elog` library.
*
* This file provides a standardized set of logging levels,
* extending the common `error`, `warning`, `info`, `debug`, and `verbose`
* levels with more specific `critical` and `fatal` levels for
* robust error handling in embedded systems.
* 
* @author Mark Tikhonov <mtik.philosopher@gmail.com>
*
* @date 2025-08-04
*
* @copyright
* MIT License
* Copyright (c) 2025 Mark Tikhonov
* See the accompanying LICENSE file for details.
*/
#ifndef ELOG_LOG_LEVEL_HPP_
#define ELOG_LOG_LEVEL_HPP_

namespace elog{
    /**
    * @enum log_level
    *  
    * @brief Logging level enumeration.
    *
    * This enum defines the severity of a log message. The levels are ordered
    * from lowest severity (trace) to highest (fatal).
    *
    * In a production build, logging should typically be set to `info` or `warning`
    * to prevent performance degradation and excessive logging. Debug and
    * verbose levels are intended for development and troubleshooting.
    */
    enum class log_level{
        /**
        * @brief No logging. All log messages are suppressed.
        */
        none = 0,

        /** 
        * @brief A catastrophic failure that requires immediate program termination.
        *
        * This level indicates an unrecoverable state, such as a hardware
        * failure or memory corruption, where continued execution is
        * not possible and would lead to undesired or dangerous behavior.
        * 
        * When called would usually imply `abort()`-like procedure being stepped into.  
        */
        fatal = 1,
        
        /** 
        * @brief A critical error that may lead to system instability.
        *
        * This level signifies a severe failure of a core component or subsystem.
        * The program may still be running, but its integrity is compromised
        * and results may be unreliable.
        */
        critical = 2,

        /**
        * @brief An error in an operation.
        *
        * This indicates a problem that should not occur in normal operation,
        * but from which the program can recover and continue running
        * without compromising its overall functionality.
        */
        error = 3,

        /**
        * @brief A potential issue that may lead to an error.
        *
        * This level is used for situations that are not errors yet, but could
        * become problematic if ignored. It serves as a warning for
        * potential bugs or non-optimal code paths.
        */
        warning = 4,

        /**
        * @brief General information about the program's state or progress.
        *
        * Used to track the normal flow of the program and provide
        * high-level operational messages.
        */
        info = 5,

        /**
        * @brief Detailed information for debugging purposes.
        *
        * Used by developers to track the behavior of the program.
        * Often includes values of variables or states of objects.
        */
        debug = 6,

        /**
        * @brief Very detailed, fine-grained information.
        *
        * This is the most detailed log level for development,
        * intended for verbose output to trace a program's execution.
        */
        verbose = 7,

        /**
        * @brief Extremely detailed tracing information.
        *
        * Used for function entry/exit points, loop iterations, or single-step
        * value tracking. This level is highly verbose and should typically
        * be enabled only for targeted debugging sessions.
        */
        trace = 8,
    };
} //namespace elog

#endif // ELOG_LOG_LEVEL_HPP_