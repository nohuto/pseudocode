/*
 * XREFs of ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0 (-SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 */

int __thiscall CPenWorkspaceExperienceManager::OnViewUncloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  int v4; // ecx
  _BYTE v6[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_100554D4,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 48));
  CPenWorkspaceExperienceManager::SetBorderAccent(
    (CPenWorkspaceExperienceManager *)((char *)this - 48),
    *((_DWORD *)this + 86));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4,
    v4);
  return 0;
}
