/*
 * XREFs of UtcEventTranscriptApi_IsSampledIn @ 0x180243630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078B64 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078C74 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801C7554 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_IsSampledIn(
        void *a1,
        struct _GUID *a2,
        struct _GUID *a3,
        wchar_t *a4,
        unsigned int *a5,
        wchar_t *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  _CONTEXT *v13; // rbx
  int IsSampledIn; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  _BYTE v20[24]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v13);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v20, 0x493E0u, 0, v13);
    IsSampledIn = Microsoft::Diagnostics::UtcApiManager::EtmIsSampledIn(
                    xmmword_180394DD0,
                    a1,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8,
                    a9);
    v17 = IsSampledIn;
    if ( IsSampledIn < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)IsSampledIn);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v20,
      v15,
      v16);
    result = v17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v18);
  }
  return result;
}
