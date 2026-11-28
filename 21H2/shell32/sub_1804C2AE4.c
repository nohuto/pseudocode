/*
 * XREFs of sub_1804C2AE4 @ 0x1804C2AE4
 * Callers:
 *     sub_1804C29FC @ 0x1804C29FC (sub_1804C29FC.c)
 * Callees:
 *     sub_180053D1C @ 0x180053D1C (sub_180053D1C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1804C2AE4(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  void *v6; // rax
  const void *v7; // rbp
  const void **v8; // r14
  const void *v9; // rdx

  v2 = 0;
  v3 = a2;
  if ( !a2 )
    v3 = 0;
  v5 = 8LL * v3;
  if ( v5 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = sub_180053D1C((unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v9 = *v8;
      else
        v9 = a1 + 2;
      memcpy(v6, v9, 8LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      *v8 = v7;
      a1[4] = v3;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
