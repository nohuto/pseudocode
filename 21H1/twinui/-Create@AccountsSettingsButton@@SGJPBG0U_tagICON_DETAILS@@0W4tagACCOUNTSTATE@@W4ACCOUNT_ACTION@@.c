/*
 * XREFs of ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2
 * Callers:
 *     ?CreateElement@CAccountWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x10365ED0 (-CreateElement@CAccountWidget@@UAEJPAUIPopupBase@@PAUHWND__@@PAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YGJPBGPAVAccountsSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x10361160 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YGJPBGPAVAccoun.c)
 *     ??$HNewAndZero@VAccountsSettingsButton@@@DirectUI@@YGPAVAccountsSettingsButton@@XZ @ 0x103611A4 (--$HNewAndZero@VAccountsSettingsButton@@@DirectUI@@YGPAVAccountsSettingsButton@@XZ.c)
 *     ?LoadResStrings@@YGXXZ @ 0x1036158B (-LoadResStrings@@YGXXZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 */

int __fastcall AccountsSettingsButton::Create(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        _DWORD *a16)
{
  AccountsSettingsButton *v16; // eax
  struct DirectUI::Element *v17; // ebx
  int Substitute; // esi
  int v19; // ecx
  void *v20; // eax

  LoadResStrings();
  *a16 = 0;
  if ( (!a3 || !*a3) && (!a5 || !a4 || !*a5 || !*a4) )
    return -2147024809;
  v16 = DirectUI::HNewAndZero<AccountsSettingsButton>();
  v17 = v16;
  if ( !v16 )
    return -2147024882;
  Substitute = DirectUI::TouchButton::Initialize(v16, 0xBu, 0, 0);
  if ( Substitute >= 0 )
  {
    Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(v19, v17, v19, v19);
    if ( Substitute >= 0 )
    {
      Substitute = AccountsSettingsButton::_InitItem(v17, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
      if ( Substitute >= 0 )
      {
        v20 = element_cast<FlowUIBase>(v17);
        v17 = 0;
        *a16 = v20;
      }
    }
  }
  if ( v17 )
    DirectUI::Element::Destroy(v17, 1);
  return Substitute;
}
