/*
 * XREFs of ??_E?$_Ref_count_obj@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1801E2320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x58);
  return a1;
}
