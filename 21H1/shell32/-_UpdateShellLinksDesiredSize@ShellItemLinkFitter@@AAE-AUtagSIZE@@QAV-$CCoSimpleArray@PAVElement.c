/*
 * XREFs of ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AAE?AUtagSIZE@@QAV?$CCoSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@@@JPAVSurface@DirectUI@@@Z @ 0x69C2FA3D
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69C2F590 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEJABVElementWidthComparer@@@Z @ 0x69C2D60F (--$SortEx@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

_DWORD *__stdcall ShellItemLinkFitter::_UpdateShellLinksDesiredSize(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  int v6; // edx
  signed int v7; // ecx
  DirectUI::Element *v8; // eax
  int v9; // eax
  _BYTE v11[8]; // [esp+8h] [ebp-20h] BYREF
  unsigned int v12; // [esp+10h] [ebp-18h]
  int v13; // [esp+14h] [ebp-14h]
  char v14; // [esp+1Bh] [ebp-Dh] BYREF
  int v15; // [esp+1Ch] [ebp-Ch] BYREF
  int v16; // [esp+20h] [ebp-8h]

  v13 = a4;
  *a1 = 0;
  a1[1] = 0;
  v12 = a2[1];
  if ( v12 )
  {
    CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>(
      (int)a2,
      (unsigned int)a2,
      (int)&v14);
    v4 = v12;
    v5 = 0;
    v6 = a3;
    do
    {
      v7 = 0;
      if ( v6 > 0 )
        v7 = v6 / (v4 - v5);
      v8 = *(DirectUI::Element **)(*a2 + 4 * v5);
      if ( v7 <= 0 )
      {
        DirectUI::Element::_UpdateDesiredSize(v8, v11, 0, 0);
        v6 = a3;
      }
      else
      {
        DirectUI::Element::_UpdateDesiredSize(v8, &v15, v7, (struct DirectUI::Surface *)0x7FFFFFFF);
        v9 = v15;
        *a1 += v15;
        v6 = a3 - v9;
        a3 -= v9;
        if ( v16 > a1[1] )
          a1[1] = v16;
      }
      v4 = v12;
      ++v5;
    }
    while ( v5 < v12 );
  }
  return a1;
}
