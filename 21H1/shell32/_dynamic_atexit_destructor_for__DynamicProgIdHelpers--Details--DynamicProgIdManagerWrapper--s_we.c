/*
 * XREFs of _dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager__ @ 0x699D0050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager__()
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::s_weakDynamicProgIdManager);
}
