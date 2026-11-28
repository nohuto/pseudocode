/*
 * XREFs of sub_180564CFC @ 0x180564CFC
 * Callers:
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_180561660 @ 0x180561660 (sub_180561660.c)
 *     sub_1805625B0 @ 0x1805625B0 (sub_1805625B0.c)
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_180564280 @ 0x180564280 (sub_180564280.c)
 *     sub_180564B1C @ 0x180564B1C (sub_180564B1C.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 * Callees:
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_1805612C4 @ 0x1805612C4 (sub_1805612C4.c)
 *     sub_180564DE8 @ 0x180564DE8 (sub_180564DE8.c)
 */

void __fastcall sub_180564CFC(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v1 = (_QWORD *)(a1 + 272);
  sub_1805552FC((void **)(a1 + 272));
  v3 = *(_QWORD *)(a1 + 280);
  if ( v3 )
  {
    v4 = sub_1805612C4(v3);
    *v1 = v4;
    sub_180564DE8(a1, v4);
  }
}
