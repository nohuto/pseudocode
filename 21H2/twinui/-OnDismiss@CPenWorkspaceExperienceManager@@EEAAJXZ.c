/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1802151D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B3E0 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1802138F4 (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180217418 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218748 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  HWND ForegroundWindow; // rax
  __int64 v4; // rdx
  int started; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E5140,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( !*((_DWORD *)this + 139) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !(unsigned int)GetWindowBand(ForegroundWindow, &v9) )
    {
      started = -2147418113;
      v6 = 765LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
    if ( v9 == 13 || v9 == 6 )
    {
      started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 16));
      if ( started < 0 )
      {
        v6 = 768LL;
        goto LABEL_6;
      }
    }
    LOBYTE(v4) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      v4);
    PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(v8);
  }
  return 0LL;
}
