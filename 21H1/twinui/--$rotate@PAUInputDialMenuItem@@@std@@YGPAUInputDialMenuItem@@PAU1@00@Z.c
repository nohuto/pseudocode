/*
 * XREFs of ??$rotate@PAUInputDialMenuItem@@@std@@YGPAUInputDialMenuItem@@PAU1@00@Z @ 0x10297242
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x10295A08 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z @ 0x10296A19 (--$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z.c)
 */

int __fastcall std::rotate<InputDialMenuItem *>(int a1, int a2, int a3)
{
  if ( a1 != a2 && a2 != a3 )
    std::_Rotate<InputDialMenuItem *,int,InputDialMenuItem>(a1, a2, a3, a1, a1);
  return a1 + 120 * ((a3 - a2) / 120);
}
