/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5
 * Callers:
 *     Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101373D5 (Concurrency--create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x10136EC9 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0EC (-_CreateImpl@-$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@.c)
 *     ?_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ @ 0x1013B524 (-_GetImplValue@cancellation_token@pplx@@QBEPAV_CancellationTokenState@details@2@XZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040 (-get_cancellation_token@task_options@Concurrency@@QBE-AVcancellation_token@pplx@@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F (-get_scheduler@task_options@Concurrency@@QBE-AUscheduler_ptr@2@XZ.c)
 */

_DWORD *__thiscall Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  pplx::cancellation_token *cancellation_token; // eax
  struct pplx::details::_CancellationTokenState *ImplValue; // eax
  int v7; // esi
  char v9; // [esp-Ch] [ebp-48h] BYREF
  std::_Ref_count_base *v10; // [esp-8h] [ebp-44h]
  int v11; // [esp-4h] [ebp-40h]
  int v12[2]; // [esp+10h] [ebp-2Ch] BYREF
  int v13; // [esp+18h] [ebp-24h] BYREF
  char *v14; // [esp+1Ch] [ebp-20h]
  _DWORD *v15; // [esp+24h] [ebp-18h]
  pplx::details::_RefCounterBase *v16; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+38h] [ebp-4h]
  _UNKNOWN *retaddr; // [esp+40h] [ebp+4h]

  v15 = this;
  v17 = 0;
  *this = 0;
  this[1] = 0;
  LOBYTE(v17) = 2;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v13, (const struct CMarshaledInterface *)&a3);
  v14 = (char *)a4;
  LOBYTE(v17) = 3;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
  LOBYTE(v17) = 1;
  cancellation_token = (pplx::cancellation_token *)Concurrency::task_options::get_cancellation_token(a2, &v16);
  LOBYTE(v17) = 4;
  ImplValue = pplx::cancellation_token::_GetImplValue(cancellation_token);
  v14 = &v9;
  v7 = (int)ImplValue;
  Concurrency::task_options::get_scheduler(a2, &v9);
  LOBYTE(v17) = 4;
  Concurrency::task<bool>::_CreateImpl(v7, v9, v10, v11);
  LOBYTE(v17) = 6;
  if ( v16 )
    pplx::details::_RefCounterBase::_Release(v16);
  v16 = 0;
  LOBYTE(v17) = 1;
  *(_DWORD *)(*this + 80) = retaddr;
  LOBYTE(v17) = 7;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v12, (const struct CMarshaledInterface *)&a3);
  v12[1] = a4;
  LOBYTE(v17) = 8;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v12);
  LOBYTE(v17) = 1;
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_71bd5d3302ef031a8aa61eecda552bad___(
    (int)this,
    (struct CMarshaledInterface *)&a3);
  v17 = 9;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a3);
  return this;
}
