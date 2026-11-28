/*
 * XREFs of ??_E?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x18013D890
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x1C8);
  return a1;
}
