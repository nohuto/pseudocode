/*
 * XREFs of ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x180211A24
 * Callers:
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180213300 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x18021BA6C (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 */

void __fastcall PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = *(_DWORD **)(wil::details::static_lazy<PWSExperienceManagerLogging>::get(
                      a1,
                      _lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      v7 = 0;
      v5 = &v3;
      v3 = 0x2000000LL;
      v6 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_1804E2908,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v4);
    }
  }
}
