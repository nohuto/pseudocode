/*
 * XREFs of _SHBrowseForFolderW@4 @ 0x69ABEAE0
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900 (-BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 * Callees:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312 (-SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  ITEMIDLIST *v1; // esi
  HWND hwndOwner; // ecx
  UINT ulFlags; // eax
  LPCITEMIDLIST pidlRoot; // ecx
  BFFCALLBACK lpfn; // eax
  LPWSTR pszDisplayName; // ecx
  int lParam; // eax
  HCURSOR CursorW; // eax
  HCURSOR v9; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // [esp+0h] [ebp-80h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [esp+4h] [ebp-7Ch]
  ITEMIDLIST *v13; // [esp+Ch] [ebp-74h] BYREF
  HRESULT v14; // [esp+10h] [ebp-70h]
  enum FOLDER_ENUM_MODE v15; // [esp+14h] [ebp-6Ch] BYREF
  _DWORD v16[5]; // [esp+18h] [ebp-68h] BYREF
  UINT v17; // [esp+2Ch] [ebp-54h]
  BFFCALLBACK v18; // [esp+30h] [ebp-50h]
  int v19; // [esp+34h] [ebp-4Ch]
  _DWORD v20[8]; // [esp+38h] [ebp-48h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [esp+5Ch] [ebp-24h] BYREF

  v1 = 0;
  v14 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  hwndOwner = lpbi->hwndOwner;
  v16[3] = (char *)&lpbi->lParam + 4;
  v16[4] = lpbi->lpszTitle;
  ulFlags = lpbi->ulFlags;
  v16[0] = hwndOwner;
  pidlRoot = lpbi->pidlRoot;
  v17 = ulFlags;
  lpfn = lpbi->lpfn;
  v16[1] = pidlRoot;
  pszDisplayName = lpbi->pszDisplayName;
  v18 = lpfn;
  lParam = lpbi->lParam;
  v16[2] = pszDisplayName;
  v19 = lParam;
  memset(v20, 0, sizeof(v20));
  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  v9 = SetCursor(CursorW);
  SHGetSetSettings(&v21, 1u, 0);
  v20[7] = 1;
  v20[6] = *(_BYTE *)&v21 & 1;
  if ( (v17 & 0x40) != 0 )
  {
    v1 = (ITEMIDLIST *)SHBrowseForFolder2((struct BFSF *)v16);
  }
  else
  {
    if ( !SHFusionDialogBoxParam(g_hinst, 1079, lpbi->hwndOwner, _BrowseDlgProc, v16) )
      goto LABEL_12;
    v1 = (ITEMIDLIST *)v20[5];
  }
  if ( v1 )
  {
    if ( (lpbi->ulFlags & 0x400) == 0 && (int)SHGetTargetFolderIDList(v1, &v13, 0) >= 0 )
    {
      CoTaskMemFree(v1);
      v1 = v13;
    }
    if ( v1 && ConvertIDListEnumMode(v1, 0, (LPITEMIDLIST *)&v15, v11, v12) >= 0 )
    {
      CoTaskMemFree(v1);
      v1 = (ITEMIDLIST *)v15;
    }
  }
LABEL_12:
  if ( v9 )
    SetCursor(v9);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v14 )
    CoUninitialize();
  return v1;
}
