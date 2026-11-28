/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698BE850 (-OnPropertyChanged@CDisplayElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnHosted@CDisplayElement@@UAEXPAVElement@DirectUI@@@Z @ 0x698BEA70 (-OnHosted@CDisplayElement@@UAEXPAVElement@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 *     ?CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z @ 0x69BF3860 (-CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69BF3DE0 (-OnPropertyChanged@CEditElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPosFlagsFromElement@@YGHPAVElement@DirectUI@@@Z @ 0x698BEAF0 (-GetPosFlagsFromElement@@YGHPAVElement@DirectUI@@@Z.c)
 */

void __usercall UpdatePropertyPosFlagsFromElement(int a1@<edx>, int *a2@<ecx>, struct DirectUI::Element *a3@<esi>)
{
  int PosFlagsFromElement; // eax
  int v5; // ecx
  int v6; // ebx
  unsigned int v7; // [esp+4h] [ebp-4h] BYREF

  if ( a2 && a1 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a3);
    v5 = *a2;
    v6 = PosFlagsFromElement;
    v7 = 0;
    (*(void (__thiscall **)(_DWORD, int *, unsigned int *))(v5 + 32))(*(_DWORD *)(v5 + 32), a2, &v7);
    if ( ((v6 ^ v7) & 0x6F0) != 0 )
      (*(void (__thiscall **)(_DWORD, int *, int, int))(*a2 + 36))(*(_DWORD *)(*a2 + 36), a2, v6, 1776);
  }
}
