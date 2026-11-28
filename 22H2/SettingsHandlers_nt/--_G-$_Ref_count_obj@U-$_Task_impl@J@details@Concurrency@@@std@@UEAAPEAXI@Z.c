/*
 * XREFs of ??_G?$_Ref_count_obj@U?$_Task_impl@J@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x18004D100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<long>>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
