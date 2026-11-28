/*
 * XREFs of ??$swap@D$0BA@@std@@YGXAAY0BA@D0@Z @ 0x103F2FEE
 * Callers:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXAAV12@@Z @ 0x103F31C4 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXAAV12@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::swap<char,16>(unsigned int a1, int a2)
{
  char *v2; // esi
  char result; // al
  int v4; // ebx
  int v5; // edi
  int v6; // edx
  char v7; // cl

  v2 = (char *)a1;
  if ( a1 != a2 )
  {
    result = a1 + 16;
    v4 = 0;
    v5 = a1 + 16 < a1 ? 0 : 16;
    if ( a1 < a1 + 16 )
    {
      v6 = a2 - a1;
      do
      {
        result = v2[v6];
        v7 = *v2;
        *v2 = result;
        (v2++)[v6] = v7;
        ++v4;
      }
      while ( v4 != v5 );
    }
  }
  return result;
}
