/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18020CB6C
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x18020B314 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x18020B4F0 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x18020B668 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0 @ 0x18020B844 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x18027D7A0 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}
