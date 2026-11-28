/*
 * XREFs of ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EAGJKKPAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1024FF80 (-ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EAGJKKPAUIImmersiveMonitor@@W4MODE.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102504B0 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10252170 (-OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5 (-ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 *     ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917 (-Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation.c)
 */

int __thiscall CPenWorkspaceExperienceManager::StartDismiss(CPenWorkspaceExperienceManager *this)
{
  int v2; // eax
  int v4; // [esp+0h] [ebp-48h]
  int v5; // [esp+4h] [ebp-44h]
  const unsigned __int16 *v6; // [esp+8h] [ebp-40h]
  unsigned __int16 **v7; // [esp+Ch] [ebp-3Ch]
  const unsigned __int16 *v8; // [esp+18h] [ebp-30h]
  HSTRING_HEADER v9[2]; // [esp+1Ch] [ebp-2Ch] BYREF
  int v10; // [esp+44h] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v9, (PCWSTR *)off_10012470, v8, v6, v7);
  v10 = 0;
  return CSingleViewShellExperience::Reactivate((HSTRING)this + 20, *(HSTRING *)(v2 + 20), 0, 0);
}
