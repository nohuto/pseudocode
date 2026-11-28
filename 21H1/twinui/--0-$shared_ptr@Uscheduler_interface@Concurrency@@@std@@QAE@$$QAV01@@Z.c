/*
 * XREFs of ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::_lambda_3516b999bf440bc1ddc6057a31bc3d0b_ @ 0x1012D053 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--_lambda_3516b999bf440bc1ddc6057a31bc3d0b_.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     ??0scheduler_ptr@Concurrency@@QAE@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x10137EE1 (--0scheduler_ptr@Concurrency@@QAE@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8 (-_CreateImpl@-$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AFC5 (-_CreateImpl@-$task@J@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0EC (-_CreateImpl@-$task@_N@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@.c)
 *     std::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_::_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0___lambda_c050cc6b1912262f7df70c79220945fc___ @ 0x101425D5 (std--_Callable_base__lambda_c050cc6b1912262f7df70c79220945fc__0_--_Callable_base__lambda_c050cc6.c)
 *     _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_ @ 0x10142A92 (_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_--_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_.c)
 *     _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af_ @ 0x10142BA5 (_lambda_d3343507d91c224a4894e5f9f7df72af_--_lambda_d3343507d91c224a4894e5f9f7df72af_.c)
 * Callees:
 *     <none>
 */

int *__thiscall std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
        int *this,
        int *a2)
{
  int v3; // eax
  int v4; // ecx

  *this = 0;
  this[1] = 0;
  if ( this != a2 )
  {
    this[1] = a2[1];
    v3 = *a2;
    a2[1] = 0;
    v4 = *this;
    *this = v3;
    *a2 = v4;
  }
  return this;
}
