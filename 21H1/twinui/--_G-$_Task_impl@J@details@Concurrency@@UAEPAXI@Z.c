/*
 * XREFs of ??_G?$_Task_impl@J@details@Concurrency@@UAEPAXI@Z @ 0x10139530
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@J@details@Concurrency@@UAE@XZ @ 0x101383D7 (--1-$_Task_impl@J@details@Concurrency@@UAE@XZ.c)
 */

Concurrency::details::_Task_impl_base *__thiscall Concurrency::details::_Task_impl<long>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  Concurrency::details::_Task_impl<long>::~_Task_impl<long>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
