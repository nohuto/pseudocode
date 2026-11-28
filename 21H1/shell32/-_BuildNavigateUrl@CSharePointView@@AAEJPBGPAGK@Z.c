/*
 * XREFs of ?_BuildNavigateUrl@CSharePointView@@AAEJPBGPAGK@Z @ 0x69C1D894
 * Callers:
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSharePointView::_BuildNavigateUrl(
        CSharePointView *this,
        WCHAR *lpString,
        LPWSTR lpszUrl,
        unsigned int a4)
{
  $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [esp+Ch] [ebp-44h] BYREF
  DWORD dwUrlLength; // [esp+48h] [ebp-8h] BYREF

  dwUrlLength = 2084;
  qmemcpy(&UrlComponents, (char *)this + 52, sizeof(UrlComponents));
  UrlComponents.lpszUrlPath = lpString;
  UrlComponents.dwUrlPathLength = lstrlenW(lpString);
  return InternetCreateUrlW(&UrlComponents, 0, lpszUrl, &dwUrlLength) ? 0 : -2147467259;
}
