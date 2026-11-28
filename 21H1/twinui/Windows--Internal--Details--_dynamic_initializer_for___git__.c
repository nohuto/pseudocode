/*
 * XREFs of Windows::Internal::Details::_dynamic_initializer_for___git__ @ 0x1009B0E0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int Windows::Internal::Details::_dynamic_initializer_for___git__()
{
  return atexit(Windows::Internal::Details::_dynamic_atexit_destructor_for___git__);
}
