/*
 * XREFs of Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0 @ 0x1013729E
 * Callers:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AAEXPAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x10136DEE (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_ @ 0x101378CB (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db60.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0invalid_operation@pplx@@QAE@PBD@Z @ 0x10137EBB (--0invalid_operation@pplx@@QAE@PBD@Z.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AFC5 (-_CreateImpl@-$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@23@@Z @ 0x1013BC54 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QAEXPAU_ContinuationTaskHandleBase@2.c)
 */

_DWORD *__thiscall Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0(
        Concurrency::details::_Task_impl_base **this,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        std::_Ref_count_base *a7,
        int a8,
        char a9,
        int a10)
{
  int v10; // ebx
  Concurrency::details::_Task_impl_base *v11; // ebx
  struct Concurrency::details::_ContinuationTaskHandleBase *v12; // eax
  char v14; // [esp-Ch] [ebp-68h]
  std::_Ref_count_base *v15; // [esp-8h] [ebp-64h]
  int v16; // [esp-4h] [ebp-60h]
  int v17; // [esp+1Ch] [ebp-40h]
  _BYTE pExceptionObject[48]; // [esp+28h] [ebp-34h] BYREF
  int v20; // [esp+58h] [ebp-4h]

  v17 = a10;
  v20 = 1;
  if ( !*this )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVinvalid_operation_pplx__);
  }
  v10 = a4;
  if ( !a4 )
    v10 = *((_DWORD *)*this + 15);
  *a2 = 0;
  a2[1] = 0;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(0);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(&a6);
  Concurrency::task<long>::_CreateImpl(v10, v14, v15, a8);
  *(_BYTE *)(*a2 + 12) = *((_BYTE *)*this + 12) != 0;
  *(_BYTE *)(*a2 + 13) = a9;
  *(_BYTE *)(*a2 + 14) = 0;
  v11 = *this;
  if ( operator new(0x30u) )
    v12 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_(
                                                                        this,
                                                                        a2,
                                                                        a3,
                                                                        v16,
                                                                        v17);
  else
    v12 = 0;
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v11, v12);
  LOBYTE(v20) = 0;
  if ( a7 )
    std::_Ref_count_base::_Decref(a7);
  return a2;
}
