/*
 * XREFs of ??$make_shared@U_ExceptionHolder@details@Concurrency@@ABVexception_ptr@std@@PAX@std@@YG?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@ABVexception_ptr@0@$$QAPAX@Z @ 0x101375BE
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z @ 0x1013AA11 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QAE_NABVexception_ptr@std@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$?0ABVexception_ptr@std@@PAX@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QAE@ABVexception_ptr@1@$$QAPAX@Z @ 0x101363C8 (--$-0ABVexception_ptr@std@@PAX@-$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QAE.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU?$_Task_impl@J@details@Concurrency@@PAV_Ref_count_base@2@@Z @ 0x1013BAA2 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QAEXPAU-$_Task_impl@J@details@Co.c)
 */

_DWORD *__fastcall std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,void *>(
        _DWORD *a1,
        const void *a2,
        int *a3)
{
  char *v5; // eax
  char *v6; // eax

  v5 = (char *)operator new(0x1Cu);
  if ( v5 )
    v6 = std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::_Ref_count_obj<Concurrency::details::_ExceptionHolder>(
           v5,
           a2,
           a3);
  else
    v6 = 0;
  *a1 = 0;
  a1[1] = 0;
  std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(v6 + 12, v6);
  return a1;
}
