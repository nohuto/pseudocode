/*
 * XREFs of ??_GCWakeFlyoutController@@IAEPAXI@Z @ 0x69C4259E
 * Callers:
 *     ?Attach@CWakeFlyoutController@@SGJPAVElement@DirectUI@@PAUIWakeUI@@PAUIWakeUIEvents@@@Z @ 0x69C425E4 (-Attach@CWakeFlyoutController@@SGJPAVElement@DirectUI@@PAUIWakeUI@@PAUIWakeUIEvents@@@Z.c)
 *     ?OnListenerDetach@CWakeFlyoutController@@UAEXPAVElement@DirectUI@@@Z @ 0x69C428B0 (-OnListenerDetach@CWakeFlyoutController@@UAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWakeFlyoutController@@IAE@XZ @ 0x69C423C1 (--1CWakeFlyoutController@@IAE@XZ.c)
 */

CWakeFlyoutController *__thiscall CWakeFlyoutController::`scalar deleting destructor'(
        CWakeFlyoutController *this,
        unsigned int a2)
{
  CWakeFlyoutController::~CWakeFlyoutController(this);
  operator delete(this);
  return this;
}
