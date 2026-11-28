/*
 * XREFs of SHBrowseForFolderA @ 0x1802ADC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DC5D4 @ 0x1801DC5D4 (sub_1801DC5D4.c)
 *     sub_18029B99C @ 0x18029B99C (sub_18029B99C.c)
 *     sub_1802A9E5C @ 0x1802A9E5C (sub_1802A9E5C.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  LPITEMIDLIST v2; // rbx
  HRESULT v3; // r15d
  LPARAM *v4; // rax
  LPARAM *v5; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v7; // r14
  CHAR *pszDisplayName; // rdx
  ITEMIDLIST *v10; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST v11; // [rsp+40h] [rbp-C8h] BYREF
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
  v3 = sub_18008B750();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v4 = sub_1801DC5D4(1u);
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
      v2 = sub_1802A9E5C((HWND *)v12);
    }
    else if ( sub_1800E7798(hInstance, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)sub_1802AB020, (LPARAM)v12) )
    {
      v2 = (LPITEMIDLIST)*((_QWORD *)&v18 + 1);
    }
    LocalFree(v5);
    if ( v7 )
      SetCursor(v7);
    if ( v2 )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
      if ( (lpbi->ulFlags & 0x400) == 0 && (int)sub_180017CDC(v2, &v10, 0) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v10;
      }
      if ( (int)sub_18029B99C(0, v2, &v11) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v11;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
    CoUninitialize();
  return v2;
}
