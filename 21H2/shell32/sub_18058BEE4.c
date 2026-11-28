/*
 * XREFs of sub_18058BEE4 @ 0x18058BEE4
 * Callers:
 *     sub_18058A5C8 @ 0x18058A5C8 (sub_18058A5C8.c)
 *     sub_18058B09C @ 0x18058B09C (sub_18058B09C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18057CB80 @ 0x18057CB80 (sub_18057CB80.c)
 */

__int64 __fastcall sub_18058BEE4(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  _QWORD *v6; // rax
  LPVOID v7; // rax
  void *v8; // rsi
  _OWORD *v9; // rcx
  __int128 v10; // xmm1

  v4 = -2147024882;
  v5 = 4LL;
  if ( *(_QWORD *)(a1 + 16) || (v6 = sub_18057CB80(4, 0LL), (*(_QWORD *)(a1 + 16) = v6) != 0LL) )
  {
    v7 = sub_180114470(0x214uLL);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7;
      do
      {
        *v9 = *a2;
        v9[1] = a2[1];
        v9[2] = a2[2];
        v9[3] = a2[3];
        v9[4] = a2[4];
        v9[5] = a2[5];
        v9[6] = a2[6];
        v9 += 8;
        v10 = a2[7];
        a2 += 8;
        *(v9 - 1) = v10;
        --v5;
      }
      while ( v5 );
      *v9 = *a2;
      *((_DWORD *)v9 + 4) = *((_DWORD *)a2 + 4);
      if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 16), 0, (__int64)v7) == -1 )
        sub_180069DF0(v8);
      else
        return 0;
    }
  }
  return v4;
}
