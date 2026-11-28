/*
 * XREFs of pplx::_dynamic_initializer_for___M_Scheduler__ @ 0x1009B930
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int pplx::_dynamic_initializer_for___M_Scheduler__()
{
  return atexit(pplx::_dynamic_atexit_destructor_for___M_Scheduler__);
}
