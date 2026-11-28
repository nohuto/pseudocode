/*
 * XREFs of ?SetDefaultIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69AC46E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA (-Set@IconLocation@CExtractIcon@@QAEJPBGH@Z.c)
 */

HRESULT __stdcall CExtractIcon::SetDefaultIcon(LPWSTR *this, LPCWSTR psz, WCHAR *a3)
{
  return CExtractIcon::IconLocation::Set(this + 8, psz, a3);
}
