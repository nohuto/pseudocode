/*
 * XREFs of ??_E_Task_impl_base@details@Concurrency@@UAEPAXI@Z @ 0x10139670
 * Callers:
 *     <none>
 * Callees:
 *     ??1_Task_impl_base@details@Concurrency@@UAE@XZ @ 0x10138645 (--1_Task_impl_base@details@Concurrency@@UAE@XZ.c)
 */

Concurrency::details::_Task_impl_base *__thiscall Concurrency::details::_Task_impl_base::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
