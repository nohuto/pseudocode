/*
 * XREFs of _dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__ @ 0x1009B670
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__()
{
  InitializeCriticalSectionEx(&GameDVR_OutputDebug::s_csLock, 0, 0);
  return atexit(dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_csLock__);
}
