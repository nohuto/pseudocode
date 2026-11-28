/*
 * XREFs of ??_E?$_Ref_count_obj@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x18003AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
