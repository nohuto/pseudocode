/*
 * XREFs of ?SetQuietHoursEnabled@CQuietHoursManager@@UAGJH@Z @ 0x103457E0
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ @ 0x1011CAA0 (-PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z @ 0x103459A4 (-_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z.c)
 */

int __stdcall CQuietHoursManager::SetQuietHoursEnabled(RTL_SRWLOCK *this, int a2)
{
  int v2; // esi

  AcquireSRWLockExclusive(this + 22);
  BYTE1(this[11].Ptr) = a2 != 0;
  v2 = CQuietHoursManager::_PersistSetting(&this[-13], 0);
  if ( v2 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(this + 22);
  return v2;
}
