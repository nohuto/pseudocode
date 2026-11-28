/*
 * XREFs of ?SetCallsAllowed@CQuietHoursManager@@UAGJH@Z @ 0x103456B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z @ 0x103459A4 (-_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z.c)
 */

int __stdcall CQuietHoursManager::SetCallsAllowed(RTL_SRWLOCK *this, int a2)
{
  int v2; // esi

  AcquireSRWLockExclusive(this + 22);
  BYTE2(this[11].Ptr) = a2 != 0;
  v2 = CQuietHoursManager::_PersistSetting(&this[-13], 3);
  if ( v2 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(this + 22);
  return v2;
}
