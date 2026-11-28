/*
 * XREFs of ??$HNewAndZero@VAccountActionsUI@@@DirectUI@@YGPAVAccountActionsUI@@XZ @ 0x1036321B
 * Callers:
 *     ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC (-Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTIO.c)
 * Callees:
 *     ??0AccountActionsUI@@QAE@XZ @ 0x10363243 (--0AccountActionsUI@@QAE@XZ.c)
 */

AccountActionsUI *DirectUI::HNewAndZero<AccountActionsUI>()
{
  HANDLE ProcessHeap; // eax
  AccountActionsUI *v1; // eax
  AccountActionsUI *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 216;
  ProcessHeap = GetProcessHeap();
  v1 = (AccountActionsUI *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    AccountActionsUI::AccountActionsUI(v1);
  return v2;
}
