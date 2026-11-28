/*
 * XREFs of ?UpdatePropertyFontFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x69BE9079
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698BE850 (-OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0 (-OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall UpdatePropertyFontFlagsFromElement(int *a1, DirectUI::Element *a2)
{
  char FontStyle; // al
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // [esp+4h] [ebp-8h] BYREF

  if ( a1 && a2 )
  {
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    v4 = *a1;
    v6 = 0;
    v5 = 32 * (FontStyle & 8);
    (*(void (__thiscall **)(_DWORD, int *, unsigned int *))(v4 + 32))(*(_DWORD *)(v4 + 32), a1, &v6);
    if ( (v6 & 0x100) != v5 )
      (*(void (__thiscall **)(_DWORD, int *, int, int))(*a1 + 36))(*(_DWORD *)(*a1 + 36), a1, v5, 256);
  }
}
