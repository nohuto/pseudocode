/*
 * XREFs of sub_180122DB0 @ 0x180122DB0
 * Callers:
 *     sub_180006F74 @ 0x180006F74 (sub_180006F74.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 * Callees:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 */

__int64 __fastcall sub_180122DB0(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  int v5; // esi
  unsigned int *i; // r14

  v2 = -1;
  if ( a2 > 0xFFFFFFFF || (v2 = a2, (unsigned int)a2 >= 4) )
  {
    v4 = *a1;
    if ( *a1 < 0x3FFFFFFE && v2 >= 4 * (unsigned __int64)(v4 + 1) + 4 )
    {
      v5 = 0;
      for ( i = a1 + 1; *i < v2 && (unsigned int)sub_18005807C((unsigned int *)((char *)a1 + *i), v2 - *i); ++i )
      {
        if ( ++v5 > v4 )
          return 0LL;
      }
    }
  }
  return 2147942413LL;
}
