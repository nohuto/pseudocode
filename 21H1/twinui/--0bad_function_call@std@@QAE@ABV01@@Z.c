/*
 * XREFs of ??0bad_function_call@std@@QAE@ABV01@@Z @ 0x10126D80
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QAE@ABV0@@Z_0 @ 0x10126780 (--0exception@@QAE@ABV0@@Z_0.c)
 */

std::bad_function_call *__thiscall std::bad_function_call::bad_function_call(
        std::bad_function_call *this,
        const struct std::bad_function_call *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_function_call::`vftable';
  return this;
}
