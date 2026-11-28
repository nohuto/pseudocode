/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z @ 0x101DAEF1
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?GetVariantData@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEIXZ @ 0x1012F527 (-GetVariantData@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEIXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F554 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAEX_NW4Repor.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAE?AW4Variant_AutoGameMode@@W4VariantReportingKind@3@_N@Z @ 0x1012F97C (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QAE-.c)
 */

char __thiscall BroadcastDVRComponent::IsGameModeGame(
        BroadcastDVRComponent *this,
        struct GameConfigInfo *a2,
        enum GameModeReason *a3)
{
  unsigned int v3; // edi
  int v4; // ecx
  int v6; // ecx
  const wchar_t *StringRawBuffer; // eax
  int v8; // ecx

  v3 = 0;
  *(_DWORD *)a3 = 0;
  if ( *(_BYTE *)a2 )
  {
    v4 = *((_DWORD *)a2 + 2);
    if ( (v4 == 2 || v4 == 3) && !*((_BYTE *)a2 + 1) )
    {
      *(_DWORD *)a3 = (v4 == 3) + 1;
      return 1;
    }
  }
  if ( !WindowsIsStringEmpty(*((HSTRING *)a2 + 8)) )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*((HSTRING *)a2 + 8), 0);
    v3 = _wcstoul(StringRawBuffer, 0, 10);
  }
  if ( *(_BYTE *)a2 && *((_DWORD *)a2 + 2) != 1 )
  {
    if ( v3
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::ReportUsage(
            (volatile signed __int32 *)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl,
            1u,
            v6,
            v6),
          v3 == wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetVariantData(`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl))
      && wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant(
           `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetImpl'::`2'::impl,
           v8,
           v8) == 1 )
    {
      *(_DWORD *)a3 = 3;
    }
    else
    {
      *(_DWORD *)a3 = 4;
    }
    return 1;
  }
  return 0;
}
