/*
 * XREFs of Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D
 * Callers:
 *     Concurrency::create_task__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013744F (Concurrency--create_task__lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x10136E85 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c.c)
 *     ??0?$task@E@Concurrency@@QAE@XZ @ 0x10137C7F (--0-$task@E@Concurrency@@QAE@XZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ @ 0x1013B524 (-_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040 (-get_cancellation_token@task_options@Concurrency@@QBE-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F (-get_scheduler@task_options@Concurrency@@QBE-AUscheduler_ptr@2@XZ.c)
 */

_DWORD *__thiscall Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___(
        _DWORD *this,
        int a2,
        int a3)
{
  pplx::cancellation_token *cancellation_token; // eax
  struct pplx::details::_CancellationTokenState *ImplValue; // esi
  int v6; // eax
  int v8[2]; // [esp-Ch] [ebp-34h] BYREF
  int v9; // [esp-4h] [ebp-2Ch]
  _DWORD *v10; // [esp+14h] [ebp-14h]
  pplx::details::_RefCounterBase *v11; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v10 = this;
  Concurrency::task<unsigned char>::task<unsigned char>();
  v12 = 0;
  cancellation_token = (pplx::cancellation_token *)Concurrency::task_options::get_cancellation_token(a3, &v11);
  LOBYTE(v12) = 1;
  ImplValue = pplx::cancellation_token::_GetImplValue(cancellation_token);
  Concurrency::task_options::get_scheduler(a3, v8);
  Concurrency::task<unsigned char>::_CreateImpl((int)ImplValue, v8[0], (std::_Ref_count_base *)v8[1], v9);
  LOBYTE(v12) = 2;
  if ( v11 )
    pplx::details::_RefCounterBase::_Release(v11);
  LOBYTE(v12) = 0;
  v6 = *this;
  v9 = retaddr;
  *(_DWORD *)(v6 + 80) = retaddr;
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_969a87895084ae9cb9b65b92712c30ba___(v9);
  return this;
}
