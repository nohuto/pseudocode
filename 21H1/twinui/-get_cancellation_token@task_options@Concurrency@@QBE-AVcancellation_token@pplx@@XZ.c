/*
 * XREFs of ?get_cancellation_token@task_options@Concurrency@@QBE?AVcancellation_token@pplx@@XZ @ 0x1013C040
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Concurrency::task_options::get_cancellation_token(_DWORD *this, _DWORD *a2)
{
  int v2; // edx
  _DWORD *result; // eax

  v2 = this[3];
  if ( v2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 1u);
  result = a2;
  *a2 = v2;
  return result;
}
