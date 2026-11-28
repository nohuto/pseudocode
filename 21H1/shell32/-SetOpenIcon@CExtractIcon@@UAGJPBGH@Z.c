/*
 * XREFs of ?SetOpenIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69AC4830
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA (-Set@IconLocation@CExtractIcon@@QAEJPBGH@Z.c)
 */

HRESULT __stdcall CExtractIcon::SetOpenIcon(LPWSTR *this, LPCWSTR psz, WCHAR *a3)
{
  return CExtractIcon::IconLocation::Set(this + 4, psz, a3);
}
