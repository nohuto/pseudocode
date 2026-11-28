/*
 * XREFs of _onexit @ 0x180227980
 * Callers:
 *     atexit @ 0x1802279D8 (atexit.c)
 * Callees:
 *     _crt_atexit @ 0x1802280B2 (_crt_atexit.c)
 *     _o__register_onexit_function_0 @ 0x18022811C (_o__register_onexit_function_0.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (*v3)(void); // rcx

  if ( __ROR8__((uintptr_t)stru_180345890._first ^ _security_cookie, _security_cookie & 0x3F) == -1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&stru_180345890, Func);
  v3 = 0LL;
  if ( !v2 )
    return Func;
  return v3;
}
