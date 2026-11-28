/*
 * XREFs of ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x1013748F
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$?0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QAE@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x10136275 (--$-0AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@-$_Ref_count_obj@.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

_DWORD *__fastcall std::make_shared<Concurrency::details::_Task_impl<unsigned char>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _DWORD *a1,
        int *a2,
        int a3)
{
  _DWORD *v5; // eax
  _DWORD *v6; // eax

  v5 = operator new(0x64u);
  if ( v5 )
    v6 = std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
           v5,
           a2,
           a3);
  else
    v6 = 0;
  *a1 = 0;
  a1[1] = 0;
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v6 + 3, v6);
  return a1;
}
