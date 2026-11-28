/*
 * XREFs of ??_E?$_Task_impl@E@details@Concurrency@@UAEPAXI@Z @ 0x10139500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@E@details@Concurrency@@UAE@XZ @ 0x10138390 (--1-$_Task_impl@E@details@Concurrency@@UAE@XZ.c)
 */

Concurrency::details::_Task_impl_base *__thiscall Concurrency::details::_Task_impl<unsigned char>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  Concurrency::details::_Task_impl<unsigned char>::~_Task_impl<unsigned char>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
