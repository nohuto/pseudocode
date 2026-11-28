/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1802102A0
 * Callers:
 *     _lambda_6c564f6ca680034b6e38b5cd8c30837b_::operator() @ 0x18020E184 (_lambda_6c564f6ca680034b6e38b5cd8c30837b_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215548 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216878 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180217390 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(
        pplx::details::_CancellationTokenState **this,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    a2);
  pplx::details::_CancellationTokenState::_Cancel(this[81]);
  v5 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               v3,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v5 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804E21B9,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( *((_DWORD *)this + 44) != 2 )
    return 0LL;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    v4);
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)this);
}
