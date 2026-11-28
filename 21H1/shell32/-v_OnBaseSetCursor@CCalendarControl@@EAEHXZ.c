/*
 * XREFs of ?v_OnBaseSetCursor@CCalendarControl@@EAEHXZ @ 0x69A23890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CCalendarControl::v_OnBaseSetCursor(CCalendarControl *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 16) )
    return CPropertyControlBase::v_OnBaseSetCursor(this);
  return result;
}
