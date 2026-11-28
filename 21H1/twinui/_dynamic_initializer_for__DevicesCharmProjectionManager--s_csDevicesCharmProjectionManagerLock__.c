/*
 * XREFs of _dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x1009BA10
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  InitializeCriticalSectionEx(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock, 0, 0);
  return atexit(dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__);
}
