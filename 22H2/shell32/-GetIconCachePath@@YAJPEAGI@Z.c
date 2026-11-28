/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800452C8
 * Callers:
 *     IconCacheRestore @ 0x180044B50 (IconCacheRestore.c)
 *     IconCacheSave @ 0x1800A8B5C (IconCacheSave.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
