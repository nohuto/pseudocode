/*
 * XREFs of ??$swap@G$07@std@@YGXAAY07G0@Z @ 0x1026AEAE
 * Callers:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEXAAV12@@Z @ 0x10276756 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEXAAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall std::swap<unsigned short,8>(unsigned int a1, int a2)
{
  __int16 *v2; // esi
  __int16 result; // ax
  int v4; // ebx
  int v5; // edi
  int v6; // edx
  __int16 v7; // cx

  v2 = (__int16 *)a1;
  if ( a1 != a2 )
  {
    result = a1 + 16;
    v4 = 0;
    v5 = a1 + 16 < a1 ? 0 : 8;
    if ( a1 < a1 + 16 )
    {
      v6 = a2 - a1;
      do
      {
        result = *(__int16 *)((char *)v2 + v6);
        ++v4;
        v7 = *v2;
        *v2 = result;
        *(__int16 *)((char *)v2++ + v6) = v7;
      }
      while ( v4 != v5 );
    }
  }
  return result;
}
