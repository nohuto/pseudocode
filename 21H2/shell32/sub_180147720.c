/*
 * XREFs of sub_180147720 @ 0x180147720
 * Callers:
 *     sub_18013BE7C @ 0x18013BE7C (sub_18013BE7C.c)
 *     sub_18013C4D8 @ 0x18013C4D8 (sub_18013C4D8.c)
 *     sub_18013E0D0 @ 0x18013E0D0 (sub_18013E0D0.c)
 *     sub_180147470 @ 0x180147470 (sub_180147470.c)
 * Callees:
 *     sub_1801464AC @ 0x1801464AC (sub_1801464AC.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

char __fastcall sub_180147720(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbp
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rsi
  char result; // al

  if ( *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2064) > a2 )
    a2 = *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2064);
  v3 = 2 * a2;
  v4 = (char *)CoTaskMemAlloc(2 * a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(a1 + 2064);
    v7 = *(_QWORD *)(a1 + 2072) - v6;
    sub_1801489EC(v4, v3, v6, v7);
    if ( *(_QWORD *)a1 )
      sub_1801464AC(*(_QWORD *)a1);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 2072) = &v5[v7];
    *(_QWORD *)(a1 + 2080) = &v5[v3];
    result = 1;
    *(_QWORD *)(a1 + 2064) = v5;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return 0;
  }
  return result;
}
