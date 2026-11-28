/*
 * XREFs of ?do_tolower@?$ctype@G@std@@MBEGG@Z @ 0x10256620
 * Callers:
 *     <none>
 * Callees:
 *     __Towlower @ 0x1012768D (__Towlower.c)
 */

wchar_t __thiscall std::ctype<unsigned short>::do_tolower(int this, wchar_t a2)
{
  return _Towlower(a2, (const _Ctypevec *)(this + 8));
}
