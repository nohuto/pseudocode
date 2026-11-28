/*
 * XREFs of ??_E?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800DB740
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800DB6A4 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::~_Task_impl<wil::cloud_store_save_result>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
