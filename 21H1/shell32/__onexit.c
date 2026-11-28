/*
 * XREFs of __onexit @ 0x6997C488
 * Callers:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 * Callees:
 *     __crt_atexit @ 0x6997CD5A (__crt_atexit.c)
 *     __register_onexit_function @ 0x6997CD86 (__register_onexit_function.c)
 */

_onexit_t __cdecl _onexit(_onexit_t Func)
{
  int v1; // eax

  if ( __ROR4__((uintptr_t)Table._first ^ __security_cookie, __security_cookie & 0x1F) == -1 )
    v1 = _crt_atexit((_PVFV)Func);
  else
    v1 = _register_onexit_function(&Table, Func);
  return v1 == 0 ? Func : 0;
}
