/*
 * XREFs of ??$HNewAndZero@VAccountsSettingsButton@@@DirectUI@@YGPAVAccountsSettingsButton@@XZ @ 0x103611A4
 * Callers:
 *     ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2 (-Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@.c)
 * Callees:
 *     ??0AccountsSettingsButton@@QAE@XZ @ 0x103611CC (--0AccountsSettingsButton@@QAE@XZ.c)
 */

AccountsSettingsButton *DirectUI::HNewAndZero<AccountsSettingsButton>()
{
  HANDLE ProcessHeap; // eax
  AccountsSettingsButton *v1; // eax
  AccountsSettingsButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 316;
  ProcessHeap = GetProcessHeap();
  v1 = (AccountsSettingsButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    AccountsSettingsButton::AccountsSettingsButton(v1);
  return v2;
}
