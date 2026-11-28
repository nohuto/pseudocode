/*
 * XREFs of ??$_Uninit_fill_n@PAUInputDialMenuItem@@IU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGXPAUInputDialMenuItem@@IPBU1@AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E31
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE-AV-$_Ve.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_fill_n<InputDialMenuItem *,unsigned int,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *a1,
        int a2,
        struct InputDialMenuItem *a3,
        int a4,
        int a5,
        int a6)
{
  InputDialMenuItem *result; // eax

  while ( a2 )
  {
    result = InputDialMenuItem::InputDialMenuItem(a1, a3);
    --a2;
    a1 = (InputDialMenuItem *)((char *)a1 + 120);
  }
  return result;
}
