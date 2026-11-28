/*
 * XREFs of ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z @ 0x69D03E3E
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A56C3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4R.c)
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldUseDarkTheme(char a1)
{
  int *v1; // esi
  unsigned int v3; // [esp+0h] [ebp-8h]
  unsigned __int16 v4[2]; // [esp+4h] [ebp-4h] BYREF

  if ( (a1 & 8) == 0 )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    a1,
    a1);
  v1 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_698A0C94,
          0,
          v4,
          v3,
          *(int **)v4) & 0x80000000) == 0 )
    v1 = *(int **)v4;
  return v1 == 0;
}
