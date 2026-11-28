/*
 * XREFs of SHBrowseForFolderA @ 0x1802AC910
 * Callers:
 *     <none>
 * Callees:
 *     SHGetTargetFolderIDList @ 0x180020C4C (SHGetTargetFolderIDList.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x1800A7E90 (SHChangeNotifyRegisterThread.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ConvertStrings @ 0x1801DA4C4 (ConvertStrings.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18029A64C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802A8B0C (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  ITEMIDLIST *v2; // rbx
  HRESULT v3; // r15d
  LPARAM *v4; // rax
  LPARAM *v5; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v7; // r14
  CHAR *pszDisplayName; // rdx
  ITEMIDLIST *v10; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM v12[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-98h]
  BFFCALLBACK lpfn; // [rsp+78h] [rbp-90h]
  LPARAM lParam; // [rsp+80h] [rbp-88h]
  __int128 v16; // [rsp+88h] [rbp-80h]
  __int128 v17; // [rsp+98h] [rbp-70h]
  __int128 v18; // [rsp+A8h] [rbp-60h]
  __int64 v19; // [rsp+B8h] [rbp-50h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v20; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR pwszSrc[264]; // [rsp+E8h] [rbp-20h] BYREF

  v2 = 0LL;
  v3 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v4 = ConvertStrings(1u);
  v5 = v4;
  if ( v4 )
  {
    v12[0] = (LPARAM)lpbi->hwndOwner;
    v12[1] = (LPARAM)lpbi->pidlRoot;
    v12[2] = (LPARAM)pwszSrc;
    v12[3] = (LPARAM)&lpbi->iImage;
    v12[4] = *v4;
    LODWORD(v13) = lpbi->ulFlags;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    SHGetSetSettings(&v20, 1u, 0);
    v19 = *(_BYTE *)&v20 & 1;
    if ( (v13 & 0x40) != 0 )
    {
      v2 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v12);
    }
    else if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v12) )
    {
      v2 = (ITEMIDLIST *)*((_QWORD *)&v18 + 1);
    }
    LocalFree(v5);
    if ( v7 )
      SetCursor(v7);
    if ( v2 )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
      if ( (lpbi->ulFlags & 0x400) == 0
        && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v2, &v10, 0) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v10;
      }
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v2, &ppidl) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = ppidl;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
    CoUninitialize();
  return v2;
}
