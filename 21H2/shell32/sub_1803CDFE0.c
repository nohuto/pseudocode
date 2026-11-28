/*
 * XREFs of sub_1803CDFE0 @ 0x1803CDFE0
 * Callers:
 *     sub_1803CDB60 @ 0x1803CDB60 (sub_1803CDB60.c)
 *     sub_1803CDC70 @ 0x1803CDC70 (sub_1803CDC70.c)
 *     sub_1803CDD60 @ 0x1803CDD60 (sub_1803CDD60.c)
 *     sub_1803CDF84 @ 0x1803CDF84 (sub_1803CDF84.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1803CDFE0(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax

  v3 = *(unsigned int **)(a1 + 16);
  if ( v3 && a3 )
  {
    v7 = *v3;
    while ( (--v7 & 0x80000000) == 0 )
    {
      v8 = sub_180049680(*(int **)(a1 + 16), (int)v7);
      if ( *(_QWORD *)v8 == a2 && *(_DWORD *)(v8 + 12) == a3 )
        return v7;
    }
  }
  return 0xFFFFFFFFLL;
}
