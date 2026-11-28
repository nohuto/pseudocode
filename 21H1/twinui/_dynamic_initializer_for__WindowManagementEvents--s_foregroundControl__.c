/*
 * XREFs of _dynamic_initializer_for__WindowManagementEvents::s_foregroundControl__ @ 0x1009BAB0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__WindowManagementEvents::s_foregroundControl__()
{
  return atexit(dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__);
}
