/*
 * XREFs of sub_180127374 @ 0x180127374
 * Callers:
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 * Callees:
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 *     sub_180126EFC @ 0x180126EFC (sub_180126EFC.c)
 *     sub_180128508 @ 0x180128508 (sub_180128508.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180127374(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = (v3 - *a2) >> 5;
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      sub_180120724();
    sub_180128508(a1, v5);
    *(_QWORD *)(a1 + 8) = sub_180126EFC(a1, v4, v3, *(char **)a1);
  }
  return a1;
}
