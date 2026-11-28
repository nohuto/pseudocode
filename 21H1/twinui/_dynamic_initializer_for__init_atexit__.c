/*
 * XREFs of _dynamic_initializer_for__init_atexit__ @ 0x1009AF50
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__init_atexit__()
{
  return atexit(dynamic_atexit_destructor_for__init_atexit__);
}
