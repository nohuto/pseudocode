/*
 * XREFs of ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YGJPBGPAVSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x1035E675
 * Callers:
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __fastcall SettingsPane_ParserCreateSubstituteElement<SettingsButton>(
        int a1,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v5; // esi
  struct DirectUI::Element *v7; // [esp+8h] [ebp-4h] BYREF

  v5 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)&g_SettingsDUIResourceManager,
         L"settingsButton",
         a2,
         0,
         0,
         &v7);
  if ( v5 >= 0 && v7 != a2 )
  {
    v5 = -2147418113;
    DirectUI::Element::Destroy(v7, 1);
  }
  return v5;
}
