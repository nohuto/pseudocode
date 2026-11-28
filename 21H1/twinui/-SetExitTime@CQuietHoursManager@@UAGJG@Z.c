/*
 * XREFs of ?SetExitTime@CQuietHoursManager@@UAGJG@Z @ 0x10345750
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 *     ?_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z @ 0x103459A4 (-_PersistSetting@CQuietHoursManager@@AAEJW4QuietHoursSettingType@@@Z.c)
 */

int __stdcall CQuietHoursManager::SetExitTime(RTL_SRWLOCK *this, unsigned __int16 a2)
{
  int v2; // esi

  AcquireSRWLockExclusive(this + 22);
  HIWORD(this[16].Ptr) = a2;
  v2 = CQuietHoursManager::_PersistSetting(&this[-13], 2);
  if ( v2 >= 0 )
    CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(this + 22);
  return v2;
}
