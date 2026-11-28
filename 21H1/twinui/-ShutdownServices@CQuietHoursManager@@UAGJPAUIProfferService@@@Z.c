/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UAGJPAUIProfferService@@@Z @ 0x10345830
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5 (-_EvaluatePolicy@CQuietHoursManager@@AAEXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AAEXXZ @ 0x1034592B (-_CancelTimers@CQuietHoursManager@@AAEXXZ.c)
 */

int __stdcall CQuietHoursManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  AcquireSRWLockExclusive(this + 30);
  CQuietHoursManager::_CancelTimers((CQuietHoursManager *)&this[-5]);
  BYTE1(this[19].Ptr) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-5]);
  ReleaseSRWLockExclusive(this + 30);
  return 0;
}
