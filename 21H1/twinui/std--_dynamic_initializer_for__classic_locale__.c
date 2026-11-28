/*
 * XREFs of std::_dynamic_initializer_for__classic_locale__ @ 0x1009AF40
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int std::_dynamic_initializer_for__classic_locale__()
{
  return atexit(std::_dynamic_atexit_destructor_for__classic_locale__);
}
