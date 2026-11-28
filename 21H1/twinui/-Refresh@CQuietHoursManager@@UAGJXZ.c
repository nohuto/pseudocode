/*
 * XREFs of ?Refresh@CQuietHoursManager@@UAGJXZ @ 0x1011CB30
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ @ 0x1011CAA0 (-PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 */

int __stdcall CQuietHoursManager::Refresh(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this + 22);
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 1);
  ReleaseSRWLockExclusive(this + 22);
  return 0;
}
