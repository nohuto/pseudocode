/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B46F
 * Callers:
 *     ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F (-_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3BACF (-_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_8 @ 0x69C380B1 (BindCtx_SetMode_8.c)
 */

HRESULT __thiscall CBackupLocationManager::_CreateKnownFolderPidl(
        IBindCtx *this,
        const unsigned __int16 *lpString1,
        LPITEMIDLIST *ppidl)
{
  HRESULT v3; // edi
  WCHAR *v4; // ecx
  int v5; // edi
  WCHAR v6; // ax
  int v7; // eax
  LPWSTR FileNameW; // eax
  size_t v10; // [esp-8h] [ebp-228h]
  size_t v11; // [esp-8h] [ebp-228h]
  const WCHAR *v12; // [esp+0h] [ebp-220h]
  const WCHAR *v13; // [esp+0h] [ebp-220h]
  PWSTR ppszPath; // [esp+Ch] [ebp-214h] BYREF
  IBindCtx *pbc; // [esp+10h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+14h] [ebp-20Ch] BYREF

  pbc = this;
  *ppidl = 0;
  ppszPath = 0;
  v3 = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0, &ppszPath);
  if ( v3 >= 0 )
  {
    if ( (PathComparePaths(ppszPath, lpString1) & 8) == 0 )
      goto LABEL_12;
    v4 = pszPath;
    v5 = 260;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v6 = *(WCHAR *)((char *)v4 + (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\" - (char *)pszPath);
      if ( !v6 )
        break;
      *v4++ = v6;
      --v5;
    }
    while ( v5 );
    v7 = v5;
    if ( !v5 )
      --v4;
    *v4 = 0;
    v3 = v5 != 0 ? 0 : -2147024774;
    if ( !v7 )
      goto LABEL_16;
    HIDWORD(v10) = (IBindCtx)pbc->__vftable;
    LODWORD(v10) = 260;
    v3 = PathCchAppend(pszPath, v10, v12);
    if ( v3 < 0 )
      goto LABEL_16;
    FileNameW = PathFindFileNameW(lpString1);
    if ( FileNameW )
    {
      HIDWORD(v11) = FileNameW;
      LODWORD(v11) = 260;
      v3 = PathCchAppend(pszPath, v11, v13);
      if ( v3 >= 0 && BindCtx_SetMode_8(&pbc) >= 0 )
      {
        v3 = SHParseDisplayName(pszPath, pbc, ppidl, 0, 0);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
      }
    }
    else
    {
LABEL_12:
      v3 = -2147467259;
    }
LABEL_16:
    CoTaskMemFree(ppszPath);
  }
  return v3;
}
