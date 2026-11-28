/*
 * XREFs of ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x1802251B4
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180225224 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x180077948 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::ShellNotReady(SoftLandingTelemetry::ShowViewExperience *this)
{
  _DWORD *v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<SoftLandingLogging>::get(
                   (__int64)this,
                   _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E5E07,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
}
