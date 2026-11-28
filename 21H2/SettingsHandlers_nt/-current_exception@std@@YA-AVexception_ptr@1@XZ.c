/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x180055488
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$3 @ 0x180238A6B (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$3.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void *__fastcall std::current_exception(void *a1)
{
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
