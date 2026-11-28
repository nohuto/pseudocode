/*
 * XREFs of sub_1803A6CAC @ 0x1803A6CAC
 * Callers:
 *     sub_180398B24 @ 0x180398B24 (sub_180398B24.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012D3A4 @ 0x18012D3A4 (sub_18012D3A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_18023E5B0 @ 0x18023E5B0 (sub_18023E5B0.c)
 *     sub_18037F544 @ 0x18037F544 (sub_18037F544.c)
 *     sub_18038D060 @ 0x18038D060 (sub_18038D060.c)
 *     sub_180399208 @ 0x180399208 (sub_180399208.c)
 *     sub_18039A884 @ 0x18039A884 (sub_18039A884.c)
 *     sub_18039A92C @ 0x18039A92C (sub_18039A92C.c)
 *     sub_1803A7C60 @ 0x1803A7C60 (sub_1803A7C60.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803A99AC @ 0x1803A99AC (sub_1803A99AC.c)
 *     sub_1803A9A50 @ 0x1803A9A50 (sub_1803A9A50.c)
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 *     sub_180537C18 @ 0x180537C18 (sub_180537C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A6CAC(__int64 a1)
{
  DWORD *v2; // rsi
  UINT v3; // r9d
  const WCHAR *v4; // r14
  const WCHAR *v5; // rcx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdx
  HICON ImageW; // rdi
  const WCHAR *v9; // rcx
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v12; // edx
  const ITEMIDLIST *v13; // rdx
  HWND v14; // rax
  const ITEMIDLIST *v15; // rcx
  __int64 v16; // rdx
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  const WCHAR *v21; // rcx
  const WCHAR *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  ITEMIDLIST *v25; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v30[4]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v31[32]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR Buffer[264]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+780h] [rbp+680h] BYREF

  memset(&psfi, 0, sizeof(psfi));
  v2 = (DWORD *)(a1 + 64);
  SHGetFileInfoW_0(*(LPCWSTR *)(a1 + 32), *(_DWORD *)(a1 + 64), &psfi, v3, 0x728u);
  v4 = &pszStart;
  v5 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v5 = *(const WCHAR **)(a1 + 24);
  ExtensionW = PathFindExtensionW(v5);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v7 = *(const WCHAR **)(a1 + 24);
  ImageW = (HICON)LoadImageW(0LL, v7, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
    psfi.hIcon = ImageW;
  }
  sub_1801EEF78(*(HWND *)(a1 + 16), 13057, (WPARAM)ImageW);
  *(_DWORD *)(a1 + 1284) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    LoadStringW(hInstance, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13059, Buffer);
    v9 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v9 = *(const WCHAR **)(a1 + 24);
    if ( (int)sub_18039A884((__int64)v9, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)(a1 + 1188), 0x30u) )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(hInstance, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v12 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(hInstance, 0x8019u, v31, 32);
      sub_180093F10((char *)pszPath, 260LL, (const char *)v31, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v12 = 13059;
  }
  SetDlgItemTextW(*(HWND *)(a1 + 16), v12, szTypeName);
  sub_180092E30((_WORD *)(a1 + 664), 260LL, (__int64)psfi.szDisplayName);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13156, psfi.szDisplayName);
  v13 = *(const ITEMIDLIST **)(a1 + 32);
  if ( v13 && SHBindToFolderIDListParentEx(0LL, v13, 0LL, &stru_18061F0F8, &ppv, &ppidlLast) >= 0 )
  {
    v14 = GetDlgItem(*(HWND *)(a1 + 16), 13156);
    sub_180537C18((IShellFolder *)ppv, ppidlLast, v14, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *(_DWORD *)(a1 + 1184) )
  {
    v15 = *(const ITEMIDLIST **)(a1 + 32);
    if ( v15 && (int)sub_18004B508(v15, 0LL, (__int64)&stru_180620D80, &ppidlLast) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 32LL))(ppidlLast, a1 + 1432) >= 0
        && (unsigned int)sub_180399208(*(HWND *)(a1 + 16), v16, *(const ITEMIDLIST **)(a1 + 1432)) )
      {
        *(_DWORD *)(a1 + 1440) = 0;
      }
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 48LL))(
             ppidlLast,
             VolumeNameBuffer,
             1024LL) >= 0 )
        SetDlgItemTextW(*(HWND *)(a1 + 16), 14144, VolumeNameBuffer);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    sub_1803A99AC(*(HWND *)(a1 + 16), 13072, (FILETIME *)(a1 + 68));
  }
  else
  {
    sub_1803A7C60(a1, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 1304) = 2;
      SendDlgItemMessageW(*(HWND *)(a1 + 16), 13075, 0xF4u, 6uLL, 0LL);
    }
    *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
    *(_QWORD *)(a1 + 1348) = *(_QWORD *)(a1 + 1320);
    *(_DWORD *)(a1 + 1356) = *(_DWORD *)(a1 + 1328);
    CheckDlgButton(*(HWND *)(a1 + 16), 13075, *(_DWORD *)(a1 + 1304));
    CheckDlgButton(*(HWND *)(a1 + 16), 13076, *(_DWORD *)(a1 + 1308));
    if ( *(_DWORD *)(a1 + 1412) )
    {
      v17 = GetDlgItem(*(HWND *)(a1 + 16), 13156);
      EnableWindow(v17, 0);
    }
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      v18 = GetDlgItem(*(HWND *)(a1 + 16), 13076);
      EnableWindow(v18, 0);
    }
    if ( *(_BYTE *)(a1 + 42) )
    {
      v19 = GetDlgItem(*(HWND *)(a1 + 16), 13077);
      DestroyWindow(v19);
    }
    else if ( !*(_DWORD *)(a1 + 8) )
    {
      v20 = GetDlgItem(*(HWND *)(a1 + 16), 13154);
      DestroyWindow(v20);
      CheckDlgButton(*(HWND *)(a1 + 16), 13077, *(_DWORD *)(a1 + 1312));
    }
    sub_1803A85A4(a1, a1 + 64);
    if ( (*(_BYTE *)v2 & 0x10) == 0 )
    {
      v21 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v21 = *(const WCHAR **)(a1 + 24);
      if ( (unsigned int)sub_18023E5B0(v21, *v2) )
        *(_DWORD *)(a1 + 12) = 1;
      sub_1804A20F4(a1);
    }
    v22 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v22 = *(const WCHAR **)(a1 + 24);
    sub_180092E30(pszPath, 260LL, (__int64)v22);
    PathRemoveFileSpecW(pszPath);
    sub_1803A9A50(*(HWND *)(a1 + 16));
    *(_BYTE *)(a1 + 1328) = 0;
    if ( !(unsigned int)SHCORE_190(&unk_180625440) )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      if ( (int)sub_18037F544(v23, (__int64)v4, v24, (_QWORD *)(a1 + 1448)) >= 0
        && (*(int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 1448) + 24LL))(*(_QWORD *)(a1 + 1448), v30) >= 0 )
      {
        *(_BYTE *)(a1 + 1328) = 1;
      }
    }
    if ( !*(_BYTE *)(a1 + 1328) )
      sub_18039A92C(a1);
    if ( *(_DWORD *)(a1 + 1324) )
    {
      v25 = 0LL;
      ppidlLast = 0LL;
      if ( *(_QWORD *)(a1 + 32) )
      {
        sub_1800AF488((void **)&ppidlLast, 0LL);
        sub_18038D060(*(LPCITEMIDLIST *)(a1 + 32), &ppidlLast);
        v25 = (ITEMIDLIST *)ppidlLast;
        if ( ppidlLast )
        {
          if ( (int)EdpCheckAccess(ppidlLast, 0LL, v30) >= 0 && v30[0] == 2 )
          {
            *(_BYTE *)(a1 + 40) = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL) = 0;
          }
          v25 = (ITEMIDLIST *)ppidlLast;
        }
      }
      if ( v25 )
        CoTaskMemFree(v25);
    }
  }
  sub_18012D3A4(a1);
  return 1LL;
}
