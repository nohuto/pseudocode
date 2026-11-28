/*
 * XREFs of ?do_is@?$ctype@G@std@@MBEPBGPBG0PAF@Z @ 0x10255E00
 * Callers:
 *     <none>
 * Callees:
 *     __Getwctypes @ 0x1012766C (__Getwctypes.c)
 */

const wchar_t *__thiscall std::ctype<unsigned short>::do_is(int this, wchar_t *a2, wchar_t *a3, __int16 *a4)
{
  return _Getwctypes(a2, a3, a4, (const _Ctypevec *)(this + 8));
}
