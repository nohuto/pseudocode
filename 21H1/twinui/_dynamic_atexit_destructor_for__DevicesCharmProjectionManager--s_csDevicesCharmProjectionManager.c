/*
 * XREFs of _dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x1017C720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  DeleteCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
}
