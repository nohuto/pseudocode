/*
 * XREFs of ?GetDisplayText@CDrawPercentFull@@UAGJPAPAG@Z @ 0x69B0D120
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDrawPercentFull::GetDisplayText(CDrawPercentFull *this, PWSTR *ppszDisplay)
{
  PROPDESC_FORMAT_FLAGS v3; // [esp-8h] [ebp-20h]
  PROPVARIANT propvar; // [esp+4h] [ebp-14h] BYREF

  *(_QWORD *)&propvar.vt = 19LL;
  propvar.hVal.QuadPart = 0LL;
  v3 = *((_DWORD *)this + 7);
  propvar.lVal = *((_DWORD *)this + 11);
  return PSFormatForDisplayAlloc((const PROPERTYKEY *const)((char *)this + 8), &propvar, v3, ppszDisplay);
}
