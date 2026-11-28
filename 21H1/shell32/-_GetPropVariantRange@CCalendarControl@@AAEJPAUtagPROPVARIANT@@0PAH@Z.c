/*
 * XREFs of ?_GetPropVariantRange@CCalendarControl@@AAEJPAUtagPROPVARIANT@@0PAH@Z @ 0x69A22877
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z @ 0x69A22620 (-_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z.c)
 *     _InitPropVariantFromSystemTimeEx@16 @ 0x69A23B77 (_InitPropVariantFromSystemTimeEx@16.c)
 */

int __thiscall CCalendarControl::_GetPropVariantRange(
        HWND *this,
        PROPVARIANT *pvar,
        struct tagPROPVARIANT *a3,
        int *a4)
{
  int Dates; // esi
  struct _SYSTEMTIME v6; // [esp+Ch] [ebp-28h] BYREF
  struct _SYSTEMTIME v7; // [esp+1Ch] [ebp-18h] BYREF

  Dates = CCalendarControl::_GetDates(this, &v7, &v6, a4);
  if ( Dates >= 0 )
  {
    Dates = InitPropVariantFromSystemTimeEx(257, pvar);
    if ( Dates >= 0 )
    {
      Dates = InitPropVariantFromSystemTimeEx(257, a3);
      if ( Dates < 0 )
        PropVariantClear(pvar);
    }
  }
  return Dates;
}
