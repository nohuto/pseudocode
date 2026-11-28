/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QBE?AUscheduler_ptr@3@XZ @ 0x1013B52E
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 */

_DWORD *__thiscall Concurrency::details::_Task_impl_base::_GetScheduler(int *this, _DWORD *a2)
{
  int *v2; // edi
  _DWORD *result; // eax

  v2 = this + 17;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a2,
    this + 17);
  result = a2;
  a2[2] = v2[2];
  return result;
}
