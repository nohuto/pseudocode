/*
 * XREFs of ??$_Uninit_move@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F3F
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x10295A08 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE-AV-$_Ve.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029EFC5 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??0InputDialMenuItem@@QAE@$$QAU0@@Z @ 0x10297D84 (--0InputDialMenuItem@@QAE@$$QAU0@@Z.c)
 */

int __fastcall std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  while ( a1 != a2 )
  {
    InputDialMenuItem::InputDialMenuItem(a1);
    a3 += 120;
    a1 += 120;
  }
  return a3;
}
