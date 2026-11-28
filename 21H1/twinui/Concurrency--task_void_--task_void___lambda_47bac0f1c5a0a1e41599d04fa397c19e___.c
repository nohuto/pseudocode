/*
 * XREFs of Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D
 * Callers:
 *     Concurrency::create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10137390 (Concurrency--create_task__lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x10136E3F (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x101376A9 (_lambda_98d997a6f192b55911a08a2670c39f46_--_lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ??0?$task@E@Concurrency@@QAE@XZ @ 0x10137C7F (--0-$task@E@Concurrency@@QAE@XZ.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x10138005 (_lambda_98d997a6f192b55911a08a2670c39f46_--__lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ @ 0x1013B524 (-_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040 (-get_cancellation_token@task_options@Concurrency@@QBE-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F (-get_scheduler@task_options@Concurrency@@QBE-AUscheduler_ptr@2@XZ.c)
 */

void *__thiscall Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___(
        void *this,
        char a2,
        int a3,
        int a4,
        int a5)
{
  pplx::cancellation_token *cancellation_token; // eax
  struct pplx::details::_CancellationTokenState *ImplValue; // esi
  int v9[7]; // [esp-Ch] [ebp-54h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-38h] BYREF
  _BYTE v11[20]; // [esp+20h] [ebp-28h] BYREF
  void *v12; // [esp+34h] [ebp-14h]
  pplx::details::_RefCounterBase *v13; // [esp+38h] [ebp-10h] BYREF
  int v14; // [esp+44h] [ebp-4h]
  _UNKNOWN *retaddr; // [esp+4Ch] [ebp+4h]

  v12 = this;
  v14 = 0;
  Concurrency::task<unsigned char>::task<unsigned char>();
  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(&a2);
  lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(v11);
  cancellation_token = (pplx::cancellation_token *)Concurrency::task_options::get_cancellation_token(a5, &v13);
  LOBYTE(v14) = 2;
  ImplValue = pplx::cancellation_token::_GetImplValue(cancellation_token);
  Concurrency::task_options::get_scheduler(a5, v9);
  Concurrency::task<unsigned char>::_CreateImpl((int)ImplValue, v9[0], (std::_Ref_count_base *)v9[1], v9[2]);
  LOBYTE(v14) = 3;
  if ( v13 )
    pplx::details::_RefCounterBase::_Release(v13);
  LOBYTE(v14) = 1;
  *(_DWORD *)(*(_DWORD *)this + 80) = retaddr;
  lambda_98d997a6f192b55911a08a2670c39f46_::_lambda_98d997a6f192b55911a08a2670c39f46_(&a2);
  lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(v10);
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_47bac0f1c5a0a1e41599d04fa397c19e___(&a2);
  lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_(&a2);
  return this;
}
