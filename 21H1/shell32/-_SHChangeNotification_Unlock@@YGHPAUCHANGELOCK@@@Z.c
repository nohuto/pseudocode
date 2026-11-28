/*
 * XREFs of ?_SHChangeNotification_Unlock@@YGHPAUCHANGELOCK@@@Z @ 0x69AB4D55
 * Callers:
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall _SHChangeNotification_Unlock(void **this)
{
  BOOL v2; // esi

  v2 = SHUnlockShared(this[3]);
  LocalFree(this);
  return v2;
}
