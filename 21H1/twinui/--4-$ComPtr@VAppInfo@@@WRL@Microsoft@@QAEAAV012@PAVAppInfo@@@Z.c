/*
 * XREFs of ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 *     ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF (-Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z.c)
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 *     ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712 (-Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOU.c)
 *     ?Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z @ 0x10400FE1 (-Initialize@PermissionsController@@IAEJPAVPermissionsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

AppInfo **__thiscall Microsoft::WRL::ComPtr<AppInfo>::operator=(AppInfo **this, volatile signed __int32 *a2)
{
  AppInfo *v3; // ecx

  v3 = *this;
  if ( v3 != (AppInfo *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2);
      v3 = *this;
    }
    *this = (AppInfo *)a2;
    if ( v3 )
      AppInfo::Release(v3);
  }
  return this;
}
