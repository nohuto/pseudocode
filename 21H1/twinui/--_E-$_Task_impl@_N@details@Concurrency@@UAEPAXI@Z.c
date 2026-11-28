/*
 * XREFs of ??_E?$_Task_impl@_N@details@Concurrency@@UAEPAXI@Z @ 0x10139560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@_N@details@Concurrency@@UAE@XZ @ 0x1013841E (--1-$_Task_impl@_N@details@Concurrency@@UAE@XZ.c)
 */

Concurrency::details::_Task_impl_base *__thiscall Concurrency::details::_Task_impl<bool>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  Concurrency::details::_Task_impl<bool>::~_Task_impl<bool>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
