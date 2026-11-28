/*
 * XREFs of ??_E?$basic_ostream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FD72
 * Callers:
 *     ??_E?$basic_ostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@AEPAXI@Z @ 0x1015B990 (--_E-$basic_ostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@AEPAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z @ 0x101277A4 (-_Ios_base_dtor@ios_base@std@@CAXPAV12@@Z.c)
 */

char *__thiscall std::basic_ostream<unsigned short>::`vector deleting destructor'(struct std::ios_base *this, char a2)
{
  char *v2; // esi

  v2 = (char *)this - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 2) + 4) - 8) = &std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 2) + 4) - 12) = *(_DWORD *)(*((_DWORD *)this - 2) + 4) - 8;
  *(_DWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
