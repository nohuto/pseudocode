/*
 * XREFs of _dynamic_atexit_destructor_for__g_spszConnect__ @ 0x1017C700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__g_spszConnect__()
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&g_spszConnect);
}
