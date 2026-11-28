/*
 * XREFs of sub_1802B5B1C @ 0x1802B5B1C
 * Callers:
 *     sub_1802B5C38 @ 0x1802B5C38 (sub_1802B5C38.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1802B5B1C(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned int *v7; // rcx

  result = *(unsigned int *)(a1 + 100);
  if ( (_DWORD)result == -1 )
  {
    v3 = *(_DWORD **)(a1 + 160);
    v4 = v3 ? *v3 : 0;
    result = 0xFFFFFFFFLL;
    if ( v4 > 0 )
    {
      v5 = 0LL;
      v6 = (unsigned int)v4;
      do
      {
        v7 = *(unsigned int **)(sub_180049680(*(int **)(a1 + 160), v5) + 16);
        if ( v7 )
          result = *v7;
        else
          result = 0LL;
        if ( (int)result <= *(_DWORD *)(a1 + 100) )
          result = *(unsigned int *)(a1 + 100);
        else
          *(_DWORD *)(a1 + 100) = result;
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  return result;
}
