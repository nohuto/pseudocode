/*
 * XREFs of ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x1800BEEDC
 * Callers:
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800BEE20 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     SHChangeNotification_Unlock @ 0x1800C03E0 (SHChangeNotification_Unlock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SHChangeNotification_Unlock(void **hMem)
{
  unsigned int v2; // ebx

  v2 = SHUnlockShared(hMem[3]);
  LocalFree(hMem);
  return v2;
}
