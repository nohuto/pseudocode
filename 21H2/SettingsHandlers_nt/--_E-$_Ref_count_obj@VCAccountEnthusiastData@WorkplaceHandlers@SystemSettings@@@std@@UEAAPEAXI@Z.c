/*
 * XREFs of ??_E?$_Ref_count_obj@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x1801472C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
