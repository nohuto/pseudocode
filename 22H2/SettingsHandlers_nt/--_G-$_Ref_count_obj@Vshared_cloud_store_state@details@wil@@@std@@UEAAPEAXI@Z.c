/*
 * XREFs of ??_G?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@UEAAPEAXI@Z @ 0x18004D020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
