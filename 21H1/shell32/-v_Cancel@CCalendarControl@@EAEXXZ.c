/*
 * XREFs of ?v_Cancel@CCalendarControl@@EAEXXZ @ 0x69A23330
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z @ 0x69A22E45 (-_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z.c)
 */

void __thiscall CCalendarControl::v_Cancel(HWND *this)
{
  CCalendarControl::_SetDates((CCalendarControl *)this, this[16]);
}
