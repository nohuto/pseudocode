/*
 * XREFs of ??_GIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180174C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IEventStore::IUsageChangedCallback *__fastcall Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::IEventStore::IUsageChangedCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
