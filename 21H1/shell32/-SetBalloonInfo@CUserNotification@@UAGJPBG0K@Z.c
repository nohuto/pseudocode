/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@UAGJPBG0K@Z @ 0x69B925E0
 * Callers:
 *     ?SetBalloonInfo@CUserNotification@@W3AGJPBG0K@Z @ 0x699AEC60 (-SetBalloonInfo@CUserNotification@@W3AGJPBG0K@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_SyncInfo@CUserNotification@@AAEHXZ @ 0x69B92978 (-_SyncInfo@CUserNotification@@AAEHXZ.c)
 */

int __stdcall CUserNotification::SetBalloonInfo(LPWSTR *this, LPCWSTR psz, LPCWSTR a3, WCHAR *a4)
{
  Str_SetPtrW(this + 15, psz);
  Str_SetPtrW(this + 16, a3);
  this[14] = a4;
  CUserNotification::_SyncInfo((CUserNotification *)this);
  return 0;
}
