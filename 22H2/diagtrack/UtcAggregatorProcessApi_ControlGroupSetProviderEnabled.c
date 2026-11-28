/*
 * XREFs of UtcAggregatorProcessApi_ControlGroupSetProviderEnabled @ 0x18023F0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078D54 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078E64 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801B4834 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcAggregatorProcessApi_ControlGroupSetProviderEnabled(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7,
        int a8,
        int a9)
{
  _CONTEXT *v12; // rbx
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rax
  const char *v17; // r9
  __int64 result; // rax
  _QWORD v21[2]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v22; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v12);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v23, 0x493E0u, 0, v12);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392E30, 0LL, 0LL) )
    {
      v22 = *a3;
      v21[0] = a2;
      v16 = -1LL;
      do
        ++v16;
      while ( *(_BYTE *)(a2 + v16) );
      v21[1] = v16;
      v14 = Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled(
              (__int64)xmmword_180392E30,
              (__int64)v21,
              (__int64)&v22,
              a4,
              a5,
              a6,
              a9);
    }
    else
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x15D9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
    }
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v23,
      v13,
      v15);
    result = (unsigned int)v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v17);
  }
  return result;
}
