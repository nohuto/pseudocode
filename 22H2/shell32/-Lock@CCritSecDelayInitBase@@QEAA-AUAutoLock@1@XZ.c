/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x1800A8B38
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x180014870 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x1800A8AAC (UninitializeSyncStatusCache.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

_QWORD *__fastcall CCritSecDelayInitBase::Lock(void *a1, _QWORD *a2)
{
  *a2 = a1;
  CCritSecDelayInitBase::Enter(a1);
  return a2;
}
