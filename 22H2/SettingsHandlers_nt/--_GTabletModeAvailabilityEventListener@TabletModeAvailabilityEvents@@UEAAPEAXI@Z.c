/*
 * XREFs of ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x18008CED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *__fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`scalar deleting destructor'(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
      *((_DWORD *)this + 8) = 0;
    }
    v5 = *((_QWORD *)this + 2);
    if ( v5 )
    {
      *((_QWORD *)this + 2) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
