/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x10136F0F (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0EC (-_CreateImpl@-$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@.c)
 *     ?_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ @ 0x1013B524 (-_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040 (-get_cancellation_token@task_options@Concurrency@@QBE-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F (-get_scheduler@task_options@Concurrency@@QBE-AUscheduler_ptr@2@XZ.c)
 */

_DWORD *__thiscall Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___(
        _DWORD *this,
        int a2)
{
  pplx::cancellation_token *cancellation_token; // eax
  struct pplx::details::_CancellationTokenState *ImplValue; // esi
  int v5; // eax
  char v7; // [esp-Ch] [ebp-48h] BYREF
  std::_Ref_count_base *v8; // [esp-8h] [ebp-44h]
  int v9; // [esp-4h] [ebp-40h]
  _BYTE v10[24]; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD *v11; // [esp+28h] [ebp-14h]
  pplx::details::_RefCounterBase *v12; // [esp+2Ch] [ebp-10h] BYREF
  int v13; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v11 = this;
  *this = 0;
  this[1] = 0;
  v13 = 0;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10);
  cancellation_token = (pplx::cancellation_token *)Concurrency::task_options::get_cancellation_token(v10, &v12);
  LOBYTE(v13) = 2;
  ImplValue = pplx::cancellation_token::_GetImplValue(cancellation_token);
  Concurrency::task_options::get_scheduler(v10, &v7);
  Concurrency::task<bool>::_CreateImpl((int)ImplValue, v7, v8, v9);
  LOBYTE(v13) = 3;
  if ( v12 )
    pplx::details::_RefCounterBase::_Release(v12);
  LOBYTE(v13) = 1;
  v5 = *this;
  v9 = retaddr;
  *(_DWORD *)(v5 + 80) = retaddr;
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582___(v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
  return this;
}
