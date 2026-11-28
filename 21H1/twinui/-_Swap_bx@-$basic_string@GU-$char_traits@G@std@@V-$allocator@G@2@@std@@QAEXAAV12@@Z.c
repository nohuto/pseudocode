/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXAAV12@@Z @ 0x10276756
 * Callers:
 *     ??$_Med3@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A38D (--$_Med3@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGXPAV-$basic_str.c)
 *     ??$_Unguarded_partition@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YG?AU?$pair@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@@0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1026A84B (--$_Unguarded_partition@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YG.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??$swap@G$07@std@@YGXAAY07G0@Z @ 0x1026AEAE (--$swap@G$07@std@@YGXAAY07G0@Z.c)
 */

__int16 __thiscall std::wstring::_Swap_bx(int *Src, int *Srca)
{
  int v3; // ebx
  int v4; // eax
  int v5; // ebx
  size_t v7; // [esp-4h] [ebp-10h]

  if ( (unsigned int)Src[5] < 8 )
  {
    if ( (unsigned int)Srca[5] >= 8 )
    {
      v5 = *Srca;
      v4 = Src[4] + 1;
      if ( Src[4] != -1 )
      {
        LODWORD(v7) = 2 * v4;
        LOWORD(v4) = (unsigned __int16)memcpy(Srca, Src, v7);
      }
      *Src = v5;
    }
    else
    {
      LOWORD(v4) = std::swap<unsigned short,8>((unsigned int)Src, (int)Srca);
    }
  }
  else
  {
    v3 = *Src;
    if ( (unsigned int)Srca[5] < 8 )
    {
      v4 = Srca[4] + 1;
      if ( Srca[4] != -1 )
      {
        LODWORD(v7) = 2 * v4;
        LOWORD(v4) = (unsigned __int16)memcpy(Src, Srca, v7);
      }
    }
    else
    {
      v4 = *Srca;
      *Src = *Srca;
    }
    *Srca = v3;
  }
  return v4;
}
