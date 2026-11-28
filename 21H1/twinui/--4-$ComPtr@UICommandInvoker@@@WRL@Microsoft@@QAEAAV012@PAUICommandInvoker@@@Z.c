/*
 * XREFs of ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z @ 0x1035E6B9
 * Callers:
 *     ?_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x1035EA28 (-_InitItem@SettingsButton@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 *     ?_InitItem@AccountsCommandsLink@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361ED9 (-_InitItem@AccountsCommandsLink@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 */

ICommandInvoker **__thiscall Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(
        ICommandInvoker **this,
        volatile signed __int32 *a2)
{
  ICommandInvoker *v3; // ecx

  v3 = *this;
  if ( v3 != (ICommandInvoker *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 1);
      v3 = *this;
    }
    *this = (ICommandInvoker *)a2;
    if ( v3 )
      ICommandInvoker::Release(v3);
  }
  return this;
}
