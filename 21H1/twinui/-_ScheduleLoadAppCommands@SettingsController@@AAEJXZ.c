/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AAEJXZ @ 0x10360033
 * Callers:
 *     ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437 (-Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___ @ 0x1035EA86 (shell--TaskScheduler--AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___.c)
 */

int __thiscall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  _DWORD **v2; // ecx
  int v3; // edi
  SettingsController *v5; // [esp+8h] [ebp-4h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 4);
  v2 = (_DWORD **)*((_DWORD *)this + 26);
  v5 = this;
  v3 = shell::TaskScheduler::AddTask__lambda_6d339fad0dddab590cc14e2054b1a618___(v2, (int)&v5);
  if ( v3 < 0 )
    CSafeElementProxy::Release(this);
  return v3;
}
