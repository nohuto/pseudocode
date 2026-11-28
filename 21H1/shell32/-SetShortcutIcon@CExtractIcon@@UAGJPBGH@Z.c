/*
 * XREFs of ?SetShortcutIcon@CExtractIcon@@UAGJPBGH@Z @ 0x69977F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA (-Set@IconLocation@CExtractIcon@@QAEJPBGH@Z.c)
 */

HRESULT __stdcall CExtractIcon::SetShortcutIcon(LPWSTR *this, LPCWSTR psz, WCHAR *a3)
{
  return CExtractIcon::IconLocation::Set(this + 6, psz, a3);
}
