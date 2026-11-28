/*
 * XREFs of ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AAEXPAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x10136DEE
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0 @ 0x1013729E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0.c)
 *     ??0?$task@E@Concurrency@@QAE@XZ @ 0x10137C7F (--0-$task@E@Concurrency@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

int __stdcall std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(
        int a1)
{
  _DWORD *v1; // eax

  v1 = operator new(0x10u);
  if ( v1 )
  {
    *v1 = &std::_Ref_count<Concurrency::details::_Task_impl<long>>::`vftable';
    v1[3] = 0;
    v1[1] = 1;
    v1[2] = 1;
  }
  else
  {
    v1 = 0;
  }
  return std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(0, v1);
}
