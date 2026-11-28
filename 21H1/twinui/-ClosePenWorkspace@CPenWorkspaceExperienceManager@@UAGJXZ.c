/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102504B0
 * Callers:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::operator() @ 0x10138C3E (_lambda_98d997a6f192b55911a08a2670c39f46_--operator().c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1 (-cancel@cancellation_token_source@pplx@@QBEXXZ.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __thiscall CPenWorkspaceExperienceManager::ClosePenWorkspace(
        void *ecx0,
        pplx::details::_CancellationTokenState **this)
{
  _DWORD *v2; // eax
  int v3; // ecx
  _BYTE v5[36]; // [esp+8h] [ebp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  pplx::cancellation_token_source::cancel(this + 118);
  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&byte_1005500F,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  if ( this[25] != (pplx::details::_CancellationTokenState *)2 )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v3,
    v3);
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)this);
}
