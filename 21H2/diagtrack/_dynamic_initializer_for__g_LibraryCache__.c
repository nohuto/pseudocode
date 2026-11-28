/*
 * XREFs of _dynamic_initializer_for__g_LibraryCache__ @ 0x180010A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LibraryCache__()
{
  InitializeCriticalSection(&g_LibraryCache);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LibraryCache__);
}
