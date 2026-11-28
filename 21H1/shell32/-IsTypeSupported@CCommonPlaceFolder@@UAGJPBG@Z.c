/*
 * XREFs of ?IsTypeSupported@CCommonPlaceFolder@@UAGJPBG@Z @ 0x69B11980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::IsTypeSupported(CCommonPlaceFolder *this, LPCWSTR pszStr1)
{
  return StrCmpICW(pszStr1, L".lnk") != 0 ? 0x80004005 : 0;
}
