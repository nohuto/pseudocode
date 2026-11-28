/*
 * XREFs of ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 *     ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49 (-Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410 (-NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibr.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@IBE_NPAUIShellItem@@@Z @ 0x6992E743 (-IsItemInSearch@FileExplorerTelemetryDesktop@@IBE_NPAUIShellItem@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall FileExplorerTelemetryDesktop::GetParsingName(
        FileExplorerTelemetryDesktop *this,
        LPCITEMIDLIST pidl,
        unsigned __int16 **a3)
{
  int v3; // esi
  int v4; // ecx
  FileExplorerTelemetryDesktop *v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-38h]
  unsigned int *v8; // [esp+4h] [ebp-34h]
  unsigned __int16 *v9; // [esp+14h] [ebp-24h]
  LPWSTR pszBuf; // [esp+18h] [ebp-20h] BYREF
  int v11; // [esp+1Ch] [ebp-1Ch]
  int v12; // [esp+20h] [ebp-18h]
  void *ppv[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  v3 = 0;
  *a3 = 0;
  if ( pidl )
  {
    pszBuf = 0;
    v11 = 0;
    v12 = 0;
    v14 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszBuf);
    v11 = -1;
    v12 = -1;
    v3 = _AllocStringWorker<CTCoAllocPolicy>(0, 260, v4, &pszBuf);
    if ( v3 >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v14) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
      if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
        FileExplorerTelemetryDesktop::IsItemInSearch(v5, (struct IShellItem *)ppv[0]);
      v9 = pszBuf;
      v3 = SHGetNameAndFlagsW(pszBuf, 0x104u, 0, v7, v8);
      if ( v3 >= 0 )
      {
        pszBuf = 0;
        v12 = 0;
        v11 = 0;
        *a3 = v9;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    }
    v14 = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszBuf);
  }
  return v3;
}
