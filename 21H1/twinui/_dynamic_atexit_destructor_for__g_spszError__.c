/*
 * XREFs of _dynamic_atexit_destructor_for__g_spszError__ @ 0x1017C710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__g_spszError__()
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&CriticalSection.SpinCount);
}
