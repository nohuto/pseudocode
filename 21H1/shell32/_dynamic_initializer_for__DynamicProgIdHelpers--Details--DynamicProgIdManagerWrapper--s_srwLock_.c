/*
 * XREFs of _dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__ @ 0x698A3E80
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int dynamic_initializer_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__()
{
  InitializeSRWLock(&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock);
  return atexit(dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_srwLock__);
}
