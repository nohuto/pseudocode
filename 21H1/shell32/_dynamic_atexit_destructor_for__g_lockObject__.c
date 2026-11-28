/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockObject__ @ 0x699D0790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__g_lockObject__()
{
  RtlDeleteResource(&g_lockObject);
}
