/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YGJPBGPAVAccountsSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x10361160
 * Callers:
 *     ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2 (-Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __fastcall AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(
        int a1,
        struct DirectUI::Element *a2,
        int a3,
        int a4)
{
  int v5; // esi
  struct DirectUI::Element *v7; // [esp+8h] [ebp-4h] BYREF

  v5 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager,
         L"accountsSettingsButton",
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
