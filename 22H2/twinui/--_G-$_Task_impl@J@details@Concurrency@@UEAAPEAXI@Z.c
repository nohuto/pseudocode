/*
 * XREFs of ??_G?$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z @ 0x18020F630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18020D2F0 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<long>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *a1,
        char a2)
{
  Concurrency::details::_Task_impl<long>::~_Task_impl<long>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
