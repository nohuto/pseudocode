/*
 * XREFs of ??_E?$_Ref_count_obj@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x1800DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
