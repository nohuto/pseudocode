/*
 * XREFs of ??_GCWakeFlyoutController@@IEAAPEAXI@Z @ 0x1804A42CC
 * Callers:
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x1804A443C (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ?OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1804A4770 (-OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CWakeFlyoutController *__fastcall CWakeFlyoutController::`scalar deleting destructor'(CWakeFlyoutController *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CWakeFlyoutController::`vftable';
  (***((void (__fastcall ****)(_QWORD))this + 2))(*((_QWORD *)this + 2));
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
