/*
 * XREFs of sub_1802A2DE0 @ 0x1802A2DE0
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_180039B88 @ 0x180039B88 (sub_180039B88.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 */

void __fastcall sub_1802A2DE0(__int64 a1, int a2)
{
  int *v3; // rbx
  unsigned int i; // edi
  int v6; // eax
  int v7; // r9d
  int v8; // r10d
  _DWORD *v9; // rax
  __int64 **v10; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v11; // [rsp+28h] [rbp-10h]

  v3 = (int *)&unk_1806306C4;
  for ( i = 0; i < 5; ++i )
  {
    if ( a2 == *(v3 - 1) || a2 == *v3 )
    {
      v11 = 0LL;
      v10 = (__int64 **)(a1 + 80);
      while ( 1 )
      {
        LOBYTE(v6) = sub_180094CF0(&v10);
        if ( !v6 )
          break;
        v9 = v11;
        if ( v11 )
          v9 = v11 + 2;
        if ( v9 && v9[28] && v8 == v9[29] && v7 == v9[30] )
          goto LABEL_14;
      }
      v9 = 0LL;
LABEL_14:
      if ( v9 )
      {
        v9[28] = 0;
        if ( !v9[21] )
          v9[10] = 1;
      }
      sub_180039B88(a1, *v3, *(v3 - 1), v3[1]);
    }
    v3 += 3;
  }
}
