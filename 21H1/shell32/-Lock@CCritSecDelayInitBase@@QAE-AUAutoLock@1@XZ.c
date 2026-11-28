/*
 * XREFs of ?Lock@CCritSecDelayInitBase@@QAE?AUAutoLock@1@XZ @ 0x6996D616
 * Callers:
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 *     _UninitializeSyncStatusCache@0 @ 0x69979591 (_UninitializeSyncStatusCache@0.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 */

_RTL_CRITICAL_SECTION **__thiscall CCritSecDelayInitBase::Lock(_RTL_CRITICAL_SECTION *this, _RTL_CRITICAL_SECTION **a2)
{
  *a2 = this;
  CCritSecDelayInitBase::Enter(this);
  return a2;
}
