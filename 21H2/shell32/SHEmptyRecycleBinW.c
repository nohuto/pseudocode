/*
 * XREFs of SHEmptyRecycleBinW @ 0x1802CC8B0
 * Callers:
 *     SHEmptyRecycleBinA @ 0x1802CC820 (SHEmptyRecycleBinA.c)
 *     sub_180344300 @ 0x180344300 (sub_180344300.c)
 *     sub_18037E8C0 @ 0x18037E8C0 (sub_18037E8C0.c)
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1802CC57C @ 0x1802CC57C (sub_1802CC57C.c)
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  char v3; // si
  LPCWSTR v5; // rdi
  HRESULT v6; // ebx
  HRESULT v7; // edi

  v3 = dwFlags;
  v5 = 0LL;
  if ( pszRootPath && *pszRootPath )
    v5 = pszRootPath;
  v6 = sub_18008B750();
  v7 = sub_1802CC57C(hwnd, v3, (__int64)v5);
  if ( !v6 )
    CoUninitialize();
  return v7;
}
