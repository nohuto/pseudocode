/*
 * XREFs of ?SetFromRegistry@IconLocation@CExtractIcon@@QAEJPAG@Z @ 0x69AC46FA
 * Callers:
 *     ?SetKey@CExtractIcon@@UAGJPAUHKEY__@@@Z @ 0x69AC4730 (-SetKey@CExtractIcon@@UAGJPAUHKEY__@@@Z.c)
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QAEJPBGH@Z @ 0x6996ACCA (-Set@IconLocation@CExtractIcon@@QAEJPBGH@Z.c)
 */

HRESULT __thiscall CExtractIcon::IconLocation::SetFromRegistry(LPWSTR *ppwsz, LPWSTR pszIconFile)
{
  WCHAR *v3; // eax

  CoTaskMemFree(*ppwsz);
  *ppwsz = 0;
  v3 = (WCHAR *)PathParseIconLocationW(pszIconFile);
  return CExtractIcon::IconLocation::Set(ppwsz, pszIconFile, v3);
}
