/*
 * XREFs of ??$_Med3@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A38D
 * Callers:
 *     ??$_Median@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A433 (--$_Median@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGXPAV-$basic_s.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXAAV12@@Z @ 0x10276756 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXAAV12@@Z.c)
 */

int __fastcall std::_Med3<std::wstring *>(_DWORD *a1, _DWORD *Src, _DWORD *Srca)
{
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int result; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  if ( std::wstring::compare(Src, a1) < 0 && Src != a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v5 = Src[4];
    Src[4] = a1[4];
    v6 = a1[5];
    a1[4] = v5;
    v7 = Src[5];
    Src[5] = v6;
    a1[5] = v7;
  }
  result = std::wstring::compare(Srca, Src);
  if ( result < 0 )
  {
    if ( Srca != Src )
    {
      std::wstring::_Swap_bx(Srca, Src);
      v9 = Srca[4];
      Srca[4] = Src[4];
      v10 = Src[5];
      Src[4] = v9;
      v11 = Srca[5];
      Srca[5] = v10;
      Src[5] = v11;
    }
    result = std::wstring::compare(Src, a1);
    if ( result < 0 && Src != a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v12 = Src[4];
      Src[4] = a1[4];
      result = a1[5];
      a1[4] = v12;
      v13 = Src[5];
      Src[5] = result;
      a1[5] = v13;
    }
  }
  return result;
}
