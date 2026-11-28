/*
 * XREFs of ?SetPreExitLeadTime@CQuietHoursManager@@UAGJG@Z @ 0x103457A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AAEX_N@Z @ 0x1011CB5D (-_RefreshInternal@CQuietHoursManager@@AAEX_N@Z.c)
 */

int __stdcall CQuietHoursManager::SetPreExitLeadTime(RTL_SRWLOCK *this, unsigned __int16 a2)
{
  AcquireSRWLockExclusive(this + 22);
  LOWORD(this[17].Ptr) = a2;
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-13], 0);
  ReleaseSRWLockExclusive(this + 22);
  return 0;
}
