/*
 * XREFs of ?v_DestroyActiveWindow@CCalendarControl@@EAEXXZ @ 0x69A23520
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     ?v_Commit@CCalendarControl@@EAEXXZ @ 0x69A23340 (-v_Commit@CCalendarControl@@EAEXXZ.c)
 */

void __thiscall CCalendarControl::v_DestroyActiveWindow(HWND *this)
{
  CCalendarControl::v_Commit((CCalendarControl *)this);
  SafeDestroyWindow(this + 16);
  this[61] = 0;
}
