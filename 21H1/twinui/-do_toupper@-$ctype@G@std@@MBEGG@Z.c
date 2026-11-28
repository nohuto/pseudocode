/*
 * XREFs of ?do_toupper@?$ctype@G@std@@MBEGG@Z @ 0x10256690
 * Callers:
 *     <none>
 * Callees:
 *     __Towupper @ 0x101276FC (__Towupper.c)
 */

wchar_t __thiscall std::ctype<unsigned short>::do_toupper(int this, wchar_t a2)
{
  return _Towupper(a2, (const _Ctypevec *)(this + 8));
}
