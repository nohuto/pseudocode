/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69A228F5 (-_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CmpDate@@YGHPBU_SYSTEMTIME@@0@Z @ 0x69A2032C (-CmpDate@@YGHPBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z @ 0x69A22620 (-_GetDates@CCalendarControl@@AAEJPAU_SYSTEMTIME@@0PAH@Z.c)
 *     _InitPropVariantFromSystemTimeEx@16 @ 0x69A23B77 (_InitPropVariantFromSystemTimeEx@16.c)
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 */

HRESULT __thiscall CCalendarControl::_GetPropVariant(HWND *this, struct tagPROPVARIANT *ppropvar)
{
  int v2; // esi
  FILETIME prgft; // [esp+Ch] [ebp-38h] BYREF
  _BYTE v6[8]; // [esp+14h] [ebp-30h] BYREF
  struct _SYSTEMTIME v7; // [esp+1Ch] [ebp-28h] BYREF
  struct _SYSTEMTIME v8; // [esp+2Ch] [ebp-18h] BYREF

  v2 = 1;
  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  if ( CCalendarControl::_GetDates(this, &v7, &v8, 0) >= 0 )
  {
    if ( !CmpDate(&v7, &v8) )
      return InitPropVariantFromSystemTimeEx(257, ppropvar);
    if ( (int)_ConvertTimeHelper(&prgft, 257) >= 0 && (int)_ConvertTimeHelper(v6, 257) >= 0 )
      return InitPropVariantFromFileTimeVector(&prgft, 2u, ppropvar);
  }
  return v2;
}
