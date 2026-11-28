/*
 * XREFs of ??1cancellation_token@pplx@@QAE@XZ @ 0x101386C0
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68 (--0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 */

void __thiscall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // ecx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0;
}
