/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YGJPBGPAVAccountsCommandsLink@@PAVElement@DirectUI@@PAK@Z @ 0x10361C18
 * Callers:
 *     ?Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x10361D50 (-Create@AccountsCommandsLink@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAK.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __fastcall AccountsSettingsPane_ParserCreateSubstituteElement<AccountsCommandsLink>(
        int a1,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v5; // esi
  struct DirectUI::Element *v7; // [esp+8h] [ebp-4h] BYREF

  v5 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager,
         L"accountsCommandsLink",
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
