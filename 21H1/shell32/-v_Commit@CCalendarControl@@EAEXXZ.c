/*
 * XREFs of ?v_Commit@CCalendarControl@@EAEXXZ @ 0x69A23340
 * Callers:
 *     ?v_DestroyActiveWindow@CCalendarControl@@EAEXXZ @ 0x69A23520 (-v_DestroyActiveWindow@CCalendarControl@@EAEXXZ.c)
 * Callees:
 *     ?_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z @ 0x69A22620 (-_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z.c)
 */

void __thiscall CCalendarControl::v_Commit(CCalendarControl *this)
{
  if ( *((_DWORD *)this + 16) && (*((_DWORD *)this + 12) || *((_DWORD *)this + 18) <= 1u) )
  {
    CCalendarControl::_GetDates(
      (HWND *)this,
      (struct _SYSTEMTIME *)((char *)this + 212),
      (struct _SYSTEMTIME *)((char *)this + 228),
      0);
    *((_DWORD *)this + 52) = 1;
    *((_DWORD *)this + 51) = 1;
  }
}
