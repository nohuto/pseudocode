/*
 * XREFs of _SHBrowseForFolderA@4 @ 0x69ABE930
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ConvertStrings @ 0x69A1D038 (_ConvertStrings.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312 (-SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  ITEMIDLIST *v1; // esi
  _DWORD *v2; // eax
  HCURSOR CursorW; // eax
  HCURSOR v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // [esp+0h] [ebp-288h]
  struct _ITEMIDLIST_ABSOLUTE **v7; // [esp+4h] [ebp-284h]
  HLOCAL hMem; // [esp+Ch] [ebp-27Ch] BYREF
  HRESULT v9; // [esp+10h] [ebp-278h]
  enum FOLDER_ENUM_MODE v10; // [esp+14h] [ebp-274h] BYREF
  _DWORD v11[5]; // [esp+18h] [ebp-270h] BYREF
  UINT ulFlags; // [esp+2Ch] [ebp-25Ch]
  BFFCALLBACK lpfn; // [esp+30h] [ebp-258h]
  int lParam; // [esp+34h] [ebp-254h]
  _DWORD v15[8]; // [esp+38h] [ebp-250h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v16; // [esp+58h] [ebp-230h] BYREF
  WCHAR pwszSrc[262]; // [esp+78h] [ebp-210h] BYREF

  v1 = 0;
  v9 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v2 = ConvertStrings(1u);
  hMem = v2;
  if ( v2 )
  {
    v11[0] = lpbi->hwndOwner;
    v11[1] = lpbi->pidlRoot;
    v11[2] = pwszSrc;
    v11[3] = (char *)&lpbi->lParam + 4;
    v11[4] = *v2;
    ulFlags = lpbi->ulFlags;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    memset(v15, 0, sizeof(v15));
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
    v4 = SetCursor(CursorW);
    SHGetSetSettings(&v16, 1u, 0);
    v15[7] = 0;
    v15[6] = *(_BYTE *)&v16 & 1;
    if ( (ulFlags & 0x40) != 0 )
    {
      v1 = (ITEMIDLIST *)SHBrowseForFolder2((struct BFSF *)v11);
    }
    else if ( SHFusionDialogBoxParam(g_hinst, 1079, lpbi->hwndOwner, _BrowseDlgProc, v11) )
    {
      v1 = (ITEMIDLIST *)v15[5];
    }
    LocalFree(hMem);
    if ( v4 )
      SetCursor(v4);
    if ( v1 )
    {
      if ( lpbi->pszDisplayName )
        SHUnicodeToAnsi(pwszSrc, lpbi->pszDisplayName, 260);
      if ( (lpbi->ulFlags & 0x400) == 0 && (int)SHGetTargetFolderIDList(v1, &hMem, 0) >= 0 )
      {
        CoTaskMemFree(v1);
        v1 = (ITEMIDLIST *)hMem;
      }
      if ( ConvertIDListEnumMode(v1, 0, (LPITEMIDLIST *)&v10, v6, v7) >= 0 )
      {
        CoTaskMemFree(v1);
        v1 = (ITEMIDLIST *)v10;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v9 )
    CoUninitialize();
  return v1;
}
