/*
 * XREFs of UtcApi_SendTraceLogging @ 0x180241290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078D54 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078E64 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801D0DE0 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_SendTraceLogging(
        void *a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int128 *a9,
        __int128 *a10,
        __int64 a11,
        unsigned int a12)
{
  _CONTEXT *v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // ebx
  const char *v22; // r9
  __int64 result; // rax
  __int128 v24; // [rsp+80h] [rbp-38h] BYREF
  __int128 v25; // [rsp+90h] [rbp-28h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v16);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v26, 0x493E0u, 0, v16);
    v24 = *a9;
    v25 = *a2;
    v18 = Microsoft::Diagnostics::UtcApiManager::SendTraceLogging(
            v17,
            a1,
            &v25,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            (__int64 *)&v24,
            a10,
            a11,
            a12);
    v21 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v26,
      v19,
      v20);
    result = v21;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v22);
  }
  return result;
}
