/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD
 * Callers:
 *     ?IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z @ 0x6991A770 (-IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69B98680 (-GetFileData@CRecycleBinManager@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UAGJPBGABU_GUID@@PAPAX@Z @ 0x69B98780 (-GetRecycleBin@CRecycleBinManager@@UAGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z @ 0x69B98A60 (-PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69B98C80 (-RestoreItem@CRecycleBinManager@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UAGJPBG@Z @ 0x69B98EB0 (-WillRecycle@CRecycleBinManager@@UAGJPBG@Z.c)
 * Callees:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AAEJPBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x69919B08 (-_CacheRecentQueryDetails@CRecycleBinManager@@AAEJPBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z @ 0x6991B2AB (-_FindRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@PAH@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z @ 0x6991B50D (-GetRecreatableRecycleBinLocation@@YGJPBGHPAW4tagRECYCLEBIN_TYPE@@PAPAG@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z @ 0x69B99090 (-_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z.c)
 */

int __thiscall CRecycleBinManager::_DiscoverRecycleBin(LPCWSTR *this, WCHAR *pszFirst, struct IRecycleBin **a3)
{
  int RecycleBinByLocation; // esi
  PWSTR v5; // eax
  int *v6; // ecx
  int v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-224h]
  wchar_t *v10; // [esp+4h] [ebp-220h]
  size_t v11; // [esp+8h] [ebp-21Ch] BYREF
  struct IRecycleBin **v12; // [esp+10h] [ebp-214h]
  LPVOID pv; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  v12 = a3;
  RecycleBinByLocation = -2147024809;
  if ( !pszFirst )
    return RecycleBinByLocation;
  if ( !*pszFirst )
    return RecycleBinByLocation;
  RecycleBinByLocation = -2147467259;
  v5 = StrStrIW(pszFirst, L"\\$RECYCLE.BIN\\");
  if ( v5 )
  {
    RecycleBinByLocation = StringCchCopyNW(pszFirst, v5 - pszFirst + 1, v9, (unsigned int)v10);
    if ( RecycleBinByLocation >= 0 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBinByLocation((CRecycleBinManager *)this, pszPath, v12, v6);
      if ( RecycleBinByLocation >= 0 )
        return RecycleBinByLocation;
    }
  }
  if ( !this[9] )
    goto LABEL_8;
  if ( StringCopyWorkerW_0(
         (STRSAFE_LPWSTR)v6,
         __PAIR64__((unsigned int)v6, (unsigned int)pszFirst),
         (size_t *)v9,
         v10,
         v11) >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
    if ( StrCmpCW(pszPath, this[9]) )
      RecycleBinByLocation = -2147467259;
    else
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin(this, this[10], this[8], v12, v7);
LABEL_8:
    if ( RecycleBinByLocation >= 0 )
      return RecycleBinByLocation;
  }
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           (const unsigned __int16 *)&v11 + 2,
                           (int)&pv,
                           (enum tagRECYCLEBIN_TYPE *)v9,
                           (unsigned __int16 **)v10);
  if ( RecycleBinByLocation >= 0 )
  {
    RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, HIDWORD(v11), pv, v12);
    if ( RecycleBinByLocation >= 0 )
      CRecycleBinManager::_CacheRecentQueryDetails((int)this, pszFirst, (const WCHAR *)pv, SHIDWORD(v11));
    CoTaskMemFree(pv);
  }
  return RecycleBinByLocation;
}
