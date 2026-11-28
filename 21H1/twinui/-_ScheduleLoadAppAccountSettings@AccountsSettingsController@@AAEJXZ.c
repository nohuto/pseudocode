/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362C85
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF (-Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___ @ 0x10361F3D (shell--TaskScheduler--AddTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___.c)
 */

int __thiscall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  _DWORD **v2; // ecx
  int v3; // edi
  AccountsSettingsController *v5; // [esp+8h] [ebp-4h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 4);
  v2 = (_DWORD **)*((_DWORD *)this + 16);
  *((_BYTE *)this + 81) = 0;
  v5 = this;
  v3 = shell::TaskScheduler::AddTask__lambda_fe19b114aea20e92dcc2dd6accab37e8___(v2, (int)&v5);
  if ( v3 < 0 )
    CSafeElementProxy::Release(this);
  return v3;
}
