/*
 * XREFs of ??0invalid_operation@Concurrency@@QEAA@PEBD@Z @ 0x180046960
 * Callers:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180226A8E (_o___std_exception_copy_0.c)
 */

Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v5 = 1;
  *(_QWORD *)this = &std::exception::`vftable';
  v4 = "This function cannot be called on a default constructed task";
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0(&v4);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
