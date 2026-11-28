/*
 * XREFs of sub_1800665BC @ 0x1800665BC
 * Callers:
 *     sub_1800664CC @ 0x1800664CC (sub_1800664CC.c)
 *     sub_1800BEBF0 @ 0x1800BEBF0 (sub_1800BEBF0.c)
 * Callees:
 *     sub_18010FBEC @ 0x18010FBEC (sub_18010FBEC.c)
 */

void __fastcall sub_1800665BC(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)(a1 + 480);
  if ( *(_QWORD *)(a1 + 480) )
    sub_18010FBEC(a1);
  IUnknown_Set(v2, a2);
}
