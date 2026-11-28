/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QAE@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x10137EE1
 * Callers:
 *     ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68 (--0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 */

int *__thiscall Concurrency::scheduler_ptr::scheduler_ptr(int *this, int a2, std::_Ref_count_base *a3)
{
  std::_Ref_count_base *v4; // ecx

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(this, &a2);
  v4 = a3;
  this[2] = *this;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return this;
}
