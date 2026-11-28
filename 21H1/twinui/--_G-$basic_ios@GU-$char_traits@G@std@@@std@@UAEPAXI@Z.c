/*
 * XREFs of ??_G?$basic_ios@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 */

struct std::ios_base *__thiscall std::basic_ios<unsigned short>::`scalar deleting destructor'(
        struct std::ios_base *this,
        char a2)
{
  *(_DWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
