/*
 * XREFs of _dynamic_initializer_for__g_csMdmCommonDllLock__ @ 0x1800084A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_csMdmCommonDllLock__()
{
  InitializeCriticalSectionEx(&g_csMdmCommonDllLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csMdmCommonDllLock__);
}
