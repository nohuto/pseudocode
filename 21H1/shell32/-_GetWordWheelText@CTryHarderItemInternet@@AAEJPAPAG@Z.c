/*
 * XREFs of ?_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z @ 0x69A8CC1B
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z @ 0x69A8B8C0 (-OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A86C23 (-GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     ?ReplaceSearchTerms@@YGJPBG0PAPAG@Z @ 0x69A8BC38 (-ReplaceSearchTerms@@YGJPBG0PAPAG@Z.c)
 */

HRESULT __thiscall CTryHarderItemInternet::_GetWordWheelText(CTryHarderItemInternet *this, unsigned __int16 **a2)
{
  HRESULT CurrentWordWheelText; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-14h]
  unsigned __int16 **v6; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  CurrentWordWheelText = GetCurrentWordWheelText(*((IUnknown **)this + 2), &pv);
  if ( CurrentWordWheelText >= 0 )
  {
    CurrentWordWheelText = ReplaceSearchTerms(
                             (int)pv,
                             *((const WCHAR **)this + 10),
                             (const unsigned __int16 *)a2,
                             v5,
                             v6);
    CoTaskMemFree(pv);
  }
  return CurrentWordWheelText;
}
