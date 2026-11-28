/*
 * XREFs of ??0out_of_range@std@@QAE@ABV01@@Z @ 0x10126DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QAE@ABV0@@Z_0 @ 0x10126780 (--0exception@@QAE@ABV0@@Z_0.c)
 */

std::out_of_range *__thiscall std::out_of_range::out_of_range(
        std::out_of_range *this,
        const struct std::out_of_range *a2)
{
  exception::exception(this, a2);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
