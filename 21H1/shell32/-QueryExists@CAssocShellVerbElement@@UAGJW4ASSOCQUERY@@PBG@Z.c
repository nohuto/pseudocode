/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F050
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699893E2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@details@wil.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D4B8 (--$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 */

int __stdcall CAssocShellVerbElement::QueryExists(int a1, int a2, WCHAR *a3)
{
  int v3; // ecx
  int Source; // esi
  _DWORD v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = a1 - 4;
  Source = CAssocElement::_QuerySourceAny<_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_>(
             (void *)(a1 - 4),
             393216,
             a2,
             a3,
             (int)v6);
  if ( Source < 0 )
  {
    if ( a2 == 393246 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::GetImpl'::`2'::impl,
        1u,
        v3,
        v3);
      return CAssocShellVerbElement::WantsSkipCloudDownload((CAssocShellVerbElement *)(a1 - 4));
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 20), L"runas") )
    {
      return 0;
    }
  }
  return Source;
}
