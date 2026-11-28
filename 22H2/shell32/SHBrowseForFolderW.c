/*
 * XREFs of SHBrowseForFolderW @ 0x1802ACB40
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E1320 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18054DA10 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x180020C4C (SHGetTargetFolderIDList.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x1800A7E90 (SHChangeNotifyRegisterThread.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18029A64C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802A8B0C (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // r14d
  BFFCALLBACK lpfn; // rax
  LPCWSTR lpszTitle; // rcx
  LPARAM lParam; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // rsi
  ITEMIDLIST *v8; // rbx
  ITEMIDLIST *v10; // [rsp+30h] [rbp-79h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-71h] BYREF
  LPARAM v12[5]; // [rsp+40h] [rbp-69h] BYREF
  int v13; // [rsp+68h] [rbp-41h]
  BFFCALLBACK v14; // [rsp+70h] [rbp-39h]
  LPARAM v15; // [rsp+78h] [rbp-31h]
  __int128 v16; // [rsp+80h] [rbp-29h]
  __int128 v17; // [rsp+90h] [rbp-19h]
  __int128 v18; // [rsp+A0h] [rbp-9h]
  int v19; // [rsp+B0h] [rbp+7h]
  int v20; // [rsp+B4h] [rbp+Bh]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+C0h] [rbp+17h] BYREF

  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  lpfn = lpbi->lpfn;
  v12[0] = (LPARAM)lpbi->hwndOwner;
  v12[1] = (LPARAM)lpbi->pidlRoot;
  v12[2] = (LPARAM)lpbi->pszDisplayName;
  v12[3] = (LPARAM)&lpbi->iImage;
  lpszTitle = lpbi->lpszTitle;
  v14 = lpfn;
  lParam = lpbi->lParam;
  v12[4] = (LPARAM)lpszTitle;
  LODWORD(lpszTitle) = lpbi->ulFlags;
  v15 = lParam;
  v13 = (int)lpszTitle;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  SHGetSetSettings(&v21, 1u, 0);
  v8 = 0LL;
  v20 = 1;
  v19 = *(_BYTE *)&v21 & 1;
  if ( (v13 & 0x40) != 0 )
  {
    v8 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v12);
  }
  else
  {
    if ( !SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v12) )
      goto LABEL_12;
    v8 = (ITEMIDLIST *)*((_QWORD *)&v18 + 1);
  }
  if ( v8 )
  {
    if ( (lpbi->ulFlags & 0x400) == 0
      && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v8, &v10, 0) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = v10;
    }
    if ( v8 && (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v8, &ppidl) >= 0 )
    {
      CoTaskMemFree(v8);
      v8 = ppidl;
    }
  }
LABEL_12:
  if ( v7 )
    SetCursor(v7);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return v8;
}
