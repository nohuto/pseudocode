/*
 * XREFs of ??0bad_function_call@std@@QAE@PBD@Z @ 0x10126DA1
 * Callers:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60 (-_Xbad_function_call@std@@YAXXZ.c)
 * Callees:
 *     ??0exception@@QAE@XZ_0 @ 0x1012676C (--0exception@@QAE@XZ_0.c)
 */

std::bad_function_call *__thiscall std::bad_function_call::bad_function_call(
        std::bad_function_call *this,
        const char *a2)
{
  exception::exception(this);
  *(_DWORD *)this = &std::bad_function_call::`vftable';
  return this;
}
