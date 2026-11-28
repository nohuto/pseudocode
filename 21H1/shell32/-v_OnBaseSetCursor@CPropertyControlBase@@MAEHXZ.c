/*
 * XREFs of ?v_OnBaseSetCursor@CPropertyControlBase@@MAEHXZ @ 0x69BE8CA0
 * Callers:
 *     ?v_OnBaseSetCursor@CCalendarControl@@EAEHXZ @ 0x69A23890 (-v_OnBaseSetCursor@CCalendarControl@@EAEHXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CPropertyControlBase::v_OnBaseSetCursor(CPropertyControlBase *this)
{
  HCURSOR CursorW; // eax

  if ( (*((_BYTE *)this + 80) & 2) != 0 )
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F00);
  else
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F01);
  SetCursor(CursorW);
  return 1;
}
