/*
 * XREFs of _dynamic_initializer_for__g_serviceControlHandlerMutex__ @ 0x180010A20
 * Callers:
 *     <none>
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180145C40 (--0timed_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_serviceControlHandlerMutex__()
{
  std::timed_mutex::timed_mutex((std::timed_mutex *)&g_serviceControlHandlerMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__);
}
