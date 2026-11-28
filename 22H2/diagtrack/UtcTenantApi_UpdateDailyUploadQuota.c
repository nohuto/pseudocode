/*
 * XREFs of UtcTenantApi_UpdateDailyUploadQuota @ 0x1802426D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078D54 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078E64 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     _lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_ @ 0x1801BF78C (_lambda_ee8c79e406db69103d3420fd497ea7c0_--_lambda_ee8c79e406db69103d3420fd497ea7c0_.c)
 *     _lambda_cf767284d0a4e0e4c23d682bedf25a9a_::operator() @ 0x1801C1298 (_lambda_cf767284d0a4e0e4c23d682bedf25a9a_--operator().c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1801D4F28 (McTemplateU0zzqq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcTenantApi_UpdateDailyUploadQuota(__int64 a1, const wchar_t *a2, int a3)
{
  _CONTEXT *v5; // rbx
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  const wchar_t *v11; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-30h] BYREF
  PSID *v13[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v5);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v12, 0x493E0u, 0, v5);
    v15 = a3;
    v11 = a2;
    lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_(
      v13,
      (__int64)xmmword_180392DB0,
      (__int64)&v11,
      (__int64)&v15);
    v7 = lambda_cf767284d0a4e0e4c23d682bedf25a9a_::operator()(v13);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
      McTemplateU0zzqq_EventWriteTransfer(
        (__int64)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v6,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180392E5E],
        v11,
        v15,
        v7);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12,
      v6,
      v8);
    result = (unsigned int)v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v9);
  }
  return result;
}
