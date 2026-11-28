/*
 * XREFs of sub_18020C8C0 @ 0x18020C8C0
 * Callers:
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_18050E6CC @ 0x18050E6CC (sub_18050E6CC.c)
 *     sub_18050E92C @ 0x18050E92C (sub_18050E92C.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020C8C0(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // ebp
  unsigned int v4; // r14d
  unsigned int *v5; // rdi
  unsigned int *v6; // r15
  unsigned int v7; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    v3 = SHCORE_130(1LL);
    if ( v3 != dword_180700D5C )
    {
      v4 = 0;
      v5 = (unsigned int *)&unk_1805F6FA8;
      v6 = dword_180705EC0;
      do
      {
        v7 = *v5;
        if ( !v5[1] )
          v7 = SHCORE_123(*((_QWORD *)v5 - 2), *((_QWORD *)v5 - 1), v7);
        *v6 = v7;
        ++v4;
        ++v6;
        v5 += 8;
      }
      while ( v4 < 6 );
      dword_180700D5C = v3;
    }
    return (unsigned int)dword_180705EC0[v2];
  }
  return v1;
}
