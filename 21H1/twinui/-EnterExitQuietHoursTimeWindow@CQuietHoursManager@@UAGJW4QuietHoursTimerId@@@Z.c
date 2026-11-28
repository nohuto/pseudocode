/*
 * XREFs of ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UAGJW4QuietHoursTimerId@@@Z @ 0x10345640
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AAEXXZ @ 0x1011CBA5 (-_EvaluatePolicy@CQuietHoursManager@@AAEXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z @ 0x1011CCA3 (-_UpdateTimers@CQuietHoursManager@@AAEXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ @ 0x1011CE1F (-_UpdateQuietHoursWindow@CQuietHoursManager@@AAEXXZ.c)
 */

int __stdcall CQuietHoursManager::EnterExitQuietHoursTimeWindow(RTL_SRWLOCK *a1, unsigned int a2)
{
  CQuietHoursManager *v2; // esi

  AcquireSRWLockExclusive(a1 + 22);
  if ( a2 <= 2 )
  {
    CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)&a1[-13]);
    goto LABEL_7;
  }
  if ( a2 != 3 )
  {
LABEL_7:
    v2 = (CQuietHoursManager *)&a1[-13];
    CQuietHoursManager::_UpdateTimers((int)&a1[-13], a2);
    goto LABEL_8;
  }
  if ( a1[13].Ptr == (PVOID)2 )
    a1[13].Ptr = (PVOID)1;
  v2 = (CQuietHoursManager *)&a1[-13];
LABEL_8:
  CQuietHoursManager::_EvaluatePolicy(v2);
  ReleaseSRWLockExclusive(a1 + 22);
  return 0;
}
