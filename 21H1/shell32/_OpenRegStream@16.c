/*
 * XREFs of _OpenRegStream@16 @ 0x6996C270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__stdcall OpenRegStream(HKEY hkey, PCWSTR pszSubkey, PCWSTR pszValue, DWORD grfMode)
{
  return SHOpenRegStream2W(hkey, pszSubkey, pszValue, grfMode);
}
