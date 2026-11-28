/*
 * XREFs of ??0invalid_operation@pplx@@QAE@PBD@Z @ 0x10137EBB
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0 @ 0x10137083 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0 @ 0x1013729E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d____0.c)
 *     ?schedule@windows_scheduler@details@pplx@@UAEXP6AXPAX@Z0@Z @ 0x10140CD0 (-schedule@windows_scheduler@details@pplx@@UAEXP6AXPAX@Z0@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 */

pplx::invalid_operation *__thiscall pplx::invalid_operation::invalid_operation(
        pplx::invalid_operation *this,
        const char *Src)
{
  exception::exception(this);
  *(_DWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((char *)this + 12, Src);
  return this;
}
