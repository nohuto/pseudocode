/*
 * XREFs of ?do_is@?$ctype@G@std@@MBE_NFG@Z @ 0x10255E20
 * Callers:
 *     <none>
 * Callees:
 *     __Getwctype @ 0x1012764A (__Getwctype.c)
 */

bool __thiscall std::ctype<unsigned short>::do_is(int this, unsigned __int16 a2, wchar_t a3)
{
  return ((unsigned __int16)_Getwctype(a3, (const _Ctypevec *)(this + 8)) & a2) != 0;
}
