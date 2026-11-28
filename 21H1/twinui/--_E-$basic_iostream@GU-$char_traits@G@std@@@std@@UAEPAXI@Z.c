/*
 * XREFs of ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FCFA
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@AEPAXI@Z @ 0x1015B970 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@AEPAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x1024F6F5 (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UAE@XZ.c)
 */

char *__thiscall std::basic_iostream<unsigned short>::`vector deleting destructor'(struct std::ios_base *this, char a2)
{
  char *v3; // edi

  v3 = (char *)this - 32;
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(this);
  *(_DWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(v3);
  return v3;
}
