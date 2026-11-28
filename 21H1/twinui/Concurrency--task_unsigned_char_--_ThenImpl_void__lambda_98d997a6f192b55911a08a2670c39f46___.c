/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53
 * Callers:
 *     Concurrency::task_void_::then__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10137623 (Concurrency--task_void_--then__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0invalid_operation@pplx@@QAE@PBD@Z @ 0x10137EBB (--0invalid_operation@pplx@@QAE@PBD@Z.c)
 *     ?_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ @ 0x1013B524 (-_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QBE?AUscheduler_ptr@3@XZ @ 0x1013B52E (-_GetScheduler@_Task_impl_base@details@Concurrency@@QBE-AUscheduler_ptr@3@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040 (-get_cancellation_token@task_options@Concurrency@@QBE-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F (-get_scheduler@task_options@Concurrency@@QBE-AUscheduler_ptr@2@XZ.c)
 */

int __thiscall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  char v4; // bl
  pplx::cancellation_token *cancellation_token; // eax
  int scheduler; // eax
  char v7; // bl
  int v8; // esi
  int v9; // ecx
  char v11; // [esp-14h] [ebp-98h]
  std::_Ref_count_base *v12; // [esp-10h] [ebp-94h]
  _BYTE v13[4]; // [esp+10h] [ebp-74h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-70h]
  _BYTE v15[4]; // [esp+1Ch] [ebp-68h] BYREF
  std::_Ref_count_base *v16; // [esp+20h] [ebp-64h]
  int v17; // [esp+2Ch] [ebp-58h]
  _BYTE v18[4]; // [esp+30h] [ebp-54h] BYREF
  std::_Ref_count_base *v19; // [esp+34h] [ebp-50h]
  int v20; // [esp+38h] [ebp-4Ch]
  int v21; // [esp+3Ch] [ebp-48h]
  int v22; // [esp+40h] [ebp-44h]
  _DWORD *v23; // [esp+44h] [ebp-40h]
  int ImplValue; // [esp+48h] [ebp-3Ch]
  pplx::details::_RefCounterBase *v25; // [esp+4Ch] [ebp-38h] BYREF
  _BYTE pExceptionObject[48]; // [esp+50h] [ebp-34h] BYREF
  int v27; // [esp+80h] [ebp-4h]

  v23 = this;
  v4 = 0;
  v22 = a3;
  v17 = 0;
  if ( !*this )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVinvalid_operation_pplx__);
  }
  if ( *(_BYTE *)(a4 + 17) )
  {
    cancellation_token = (pplx::cancellation_token *)Concurrency::task_options::get_cancellation_token(a4, &v25);
    v4 = 1;
    ImplValue = (int)pplx::cancellation_token::_GetImplValue(cancellation_token);
  }
  else
  {
    ImplValue = 0;
  }
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    v27 = 0;
    if ( v25 )
      pplx::details::_RefCounterBase::_Release(v25);
    v25 = 0;
  }
  if ( *(_BYTE *)(a4 + 18) )
  {
    scheduler = Concurrency::task_options::get_scheduler(a4, v13);
    v7 = v4 | 2;
  }
  else
  {
    scheduler = Concurrency::details::_Task_impl_base::_GetScheduler(*v23, v15);
    v7 = v4 | 4;
  }
  v8 = scheduler;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(scheduler);
  v21 = *(_DWORD *)(v8 + 8);
  v20 = v21;
  v27 = 1;
  if ( (v7 & 4) != 0 )
  {
    v7 &= ~4u;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  if ( (v7 & 2) != 0 && v14 )
    std::_Ref_count_base::_Decref(v14);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(v18);
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0(
    a2,
    v22,
    ImplValue,
    v9,
    v11,
    v12,
    v21,
    0,
    0);
  v27 = -1;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return a2;
}
