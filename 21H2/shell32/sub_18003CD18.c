/*
 * XREFs of sub_18003CD18 @ 0x18003CD18
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18003CD18(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx_0(&rfid, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
