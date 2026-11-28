/*
 * XREFs of _SHEmptyRecycleBinW@12 @ 0x69AD4FC0
 * Callers:
 *     _SHEmptyRecycleBinA@12 @ 0x69AD4F50 (_SHEmptyRecycleBinA@12.c)
 *     ?_BBPurgeAllThread@@YGKPAX@Z @ 0x69AF42C0 (-_BBPurgeAllThread@@YGKPAX@Z.c)
 *     ?Purge@CRecycleBinCleaner@@UAGJ_KPAUIEmptyVolumeCacheCallBack@@@Z @ 0x69B5F620 (-Purge@CRecycleBinCleaner@@UAGJ_KPAUIEmptyVolumeCacheCallBack@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _BBPurgeAll@12 @ 0x69AD4CF2 (_BBPurgeAll@12.c)
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  WCHAR *v3; // edi
  HRESULT v4; // esi
  HRESULT v5; // edi

  v3 = 0;
  if ( pszRootPath && *pszRootPath )
    v3 = (WCHAR *)pszRootPath;
  v4 = SHCoInitialize();
  v5 = BBPurgeAll(dwFlags, hwnd, v4, v3);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
