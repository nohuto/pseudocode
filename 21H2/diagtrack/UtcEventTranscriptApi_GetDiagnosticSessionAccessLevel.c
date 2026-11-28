/*
 * XREFs of UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x1802434C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078B64 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078C74 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetDiagnosticSessionAccessLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAW4tagDdqAccessLevel@@@Z @ 0x1801CD064 (-GetDiagnosticSessionAccessLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAW4tagDdqAccess.c)
 */

__int64 __fastcall UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel(_DWORD *a1, enum tagDdqAccessLevel *a2)
{
  _CONTEXT *v4; // rbx
  Microsoft::Diagnostics::UtcApiManager *v5; // rcx
  int DiagnosticSessionAccessLevel; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v4);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v12, 0x493E0u, 0, v4);
    DiagnosticSessionAccessLevel = Microsoft::Diagnostics::UtcApiManager::GetDiagnosticSessionAccessLevel(v5, a1, a2);
    v9 = DiagnosticSessionAccessLevel;
    if ( DiagnosticSessionAccessLevel < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)DiagnosticSessionAccessLevel);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12,
      v7,
      v8);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v10);
  }
  return result;
}
