/*
 * XREFs of ?_CacheRecentQueryDetails@CRecycleBinManager@@AAEJPBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x69919B08
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CRecycleBinManager::_CacheRecentQueryDetails(int this, const WCHAR *psz, const WCHAR *a3, int a4)
{
  LPWSTR *v5; // esi
  HRESULT v6; // edi
  HRESULT v7; // eax
  void *v9; // [esp-4h] [ebp-10h]
  LPWSTR v10; // [esp-4h] [ebp-10h]

  v5 = (LPWSTR *)(this + 36);
  CoTaskMemFree(*(LPVOID *)(this + 36));
  v9 = *(void **)(this + 32);
  *v5 = 0;
  CoTaskMemFree(v9);
  *(_DWORD *)(this + 32) = 0;
  v6 = SHStrDupW(psz, v5);
  if ( v6 >= 0 )
  {
    v7 = SHStrDupW(a3, (LPWSTR *)(this + 32));
    v10 = *v5;
    v6 = v7;
    if ( v7 < 0 )
    {
      CoTaskMemFree(v10);
      *v5 = 0;
    }
    else
    {
      if ( !PathIsDirectoryW(v10) )
        PathRemoveFileSpecW(*v5);
      *(_DWORD *)(this + 40) = a4;
    }
  }
  return v6;
}
