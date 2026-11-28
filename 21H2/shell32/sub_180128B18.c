/*
 * XREFs of sub_180128B18 @ 0x180128B18
 * Callers:
 *     sub_180127570 @ 0x180127570 (sub_180127570.c)
 *     sub_18012758C @ 0x18012758C (sub_18012758C.c)
 *     sub_1801276B8 @ 0x1801276B8 (sub_1801276B8.c)
 *     sub_1801276E0 @ 0x1801276E0 (sub_1801276E0.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_18012632C @ 0x18012632C (sub_18012632C.c)
 */

void __fastcall sub_180128B18(__int64 a1)
{
  char *v1; // rdi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    sub_18012632C(*(char **)a1, *(char **)(a1 + 8));
    sub_180120238(v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
