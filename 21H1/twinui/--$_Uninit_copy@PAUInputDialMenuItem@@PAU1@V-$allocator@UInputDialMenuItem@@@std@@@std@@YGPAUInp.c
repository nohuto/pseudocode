/*
 * XREFs of ??$_Uninit_copy@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296C52
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        const struct InputDialMenuItem *a1,
        const struct InputDialMenuItem *a2,
        InputDialMenuItem *a3,
        int a4,
        int a5)
{
  while ( a1 != a2 )
  {
    InputDialMenuItem::InputDialMenuItem(a3, a1);
    a3 = (InputDialMenuItem *)((char *)a3 + 120);
    a1 = (const struct InputDialMenuItem *)((char *)a1 + 120);
  }
  return a3;
}
