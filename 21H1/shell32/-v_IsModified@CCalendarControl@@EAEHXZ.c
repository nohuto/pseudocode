/*
 * XREFs of ?v_IsModified@CCalendarControl@@EAEHXZ @ 0x69A23840
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z @ 0x69A22620 (-_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z.c)
 */

int __thiscall CCalendarControl::v_IsModified(CCalendarControl *this)
{
  int result; // eax
  struct _SYSTEMTIME v3; // [esp+4h] [ebp-14h] BYREF

  result = *((_DWORD *)this + 12);
  if ( !result && *((_DWORD *)this + 18) <= 1u )
  {
    CCalendarControl::_GetDates((HWND *)this, &v3, 0, 0);
    return *((_DWORD *)this + 12);
  }
  return result;
}
