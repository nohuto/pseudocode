/*
 * XREFs of ??$HNewAndZero@VAccountsSettingsUI@@@DirectUI@@YGPAVAccountsSettingsUI@@XZ @ 0x103607DC
 * Callers:
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 * Callees:
 *     ??0AccountsSettingsUI@@QAE@XZ @ 0x10360804 (--0AccountsSettingsUI@@QAE@XZ.c)
 */

AccountsSettingsUI *DirectUI::HNewAndZero<AccountsSettingsUI>()
{
  HANDLE ProcessHeap; // eax
  AccountsSettingsUI *v1; // eax
  AccountsSettingsUI *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 164;
  ProcessHeap = GetProcessHeap();
  v1 = (AccountsSettingsUI *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    AccountsSettingsUI::AccountsSettingsUI(v1);
  return v2;
}
