/*
 * XREFs of ?get_scheduler@task_options@Concurrency@@QBE?AUscheduler_ptr@2@XZ @ 0x1013C05F
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 */

_DWORD *__thiscall Concurrency::task_options::get_scheduler(int *this, _DWORD *a2)
{
  _DWORD *result; // eax

  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a2,
    this);
  result = a2;
  a2[2] = this[2];
  return result;
}
