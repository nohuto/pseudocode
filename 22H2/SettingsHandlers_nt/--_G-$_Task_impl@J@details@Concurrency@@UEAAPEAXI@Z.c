/*
 * XREFs of ??_G?$_Task_impl@J@details@Concurrency@@UEAAPEAXI@Z @ 0x18013A420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x18013A384 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<long>::`scalar deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<long>::~_Task_impl<long>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
