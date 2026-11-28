/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXAAV12@@Z @ 0x103F31C4
 * Callers:
 *     ?swap@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QAEXAAU12@@Z @ 0x103F3531 (-swap@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@QAEXAAU12@@.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ??$swap@D$0BA@@std@@YGXAAY0BA@D0@Z @ 0x103F2FEE (--$swap@D$0BA@@std@@YGXAAY0BA@D0@Z.c)
 */

char __thiscall std::string::_Swap_bx(int *Src, int *Srca)
{
  int v3; // ebx
  int v4; // eax
  int v5; // ebx
  size_t v7; // [esp-4h] [ebp-10h]

  if ( (unsigned int)Src[5] < 0x10 )
  {
    if ( (unsigned int)Srca[5] >= 0x10 )
    {
      v5 = *Srca;
      v4 = Src[4] + 1;
      if ( Src[4] != -1 )
      {
        LODWORD(v7) = Src[4] + 1;
        LOBYTE(v4) = (unsigned __int8)memcpy(Srca, Src, v7);
      }
      *Src = v5;
    }
    else
    {
      LOBYTE(v4) = std::swap<char,16>((unsigned int)Src, (int)Srca);
    }
  }
  else
  {
    v3 = *Src;
    if ( (unsigned int)Srca[5] < 0x10 )
    {
      v4 = Srca[4] + 1;
      if ( Srca[4] != -1 )
      {
        LODWORD(v7) = Srca[4] + 1;
        LOBYTE(v4) = (unsigned __int8)memcpy(Src, Srca, v7);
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
