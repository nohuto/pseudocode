/*
 * XREFs of sub_1804E26A0 @ 0x1804E26A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     ILSaveToStream @ 0x180297210 (ILSaveToStream.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1804E3088 @ 0x1804E3088 (sub_1804E3088.c)
 *     sub_1804E345C @ 0x1804E345C (sub_1804E345C.c)
 *     sub_1804E39D8 @ 0x1804E39D8 (sub_1804E39D8.c)
 */

__int64 __fastcall sub_1804E26A0(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  IStream *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  IStream *v9; // rax
  LPITEMIDLIST v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v24[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[928]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (int)sub_1801EF3E0(a2, (__int64)&off_1805FD8D0, &pidl) >= 0
    && (v4 = *(_DWORD *)(a1 + 44), (_DWORD)pidl == v4)
    && (v5 = *(_QWORD *)(a1 + 56)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v6 = 0LL;
    pidl = 0LL;
    v19 = v5;
    v20 = a1;
    bi.ulFlags = 1392;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v18 = v4 != 0;
    v21 = a1 + 48;
    bi.hwndOwner = *(HWND *)(a2 + 8);
    bi.lpszTitle = (LPCWSTR)v25;
    bi.lpfn = (BFFCALLBACK)sub_1804E1200;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    sub_1804E345C(a1, v25);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v9 = SHOpenRegStream2W(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v6 = v9;
      if ( v9 )
        ILLoadFromStreamEx(v9, &pidl);
      sub_1804E3088(&pidl);
    }
    IUnknown_EnableModeless(*(_QWORD *)(a1 + 24), 0LL, v7, v8);
    v10 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*(_QWORD *)(a1 + 24), 1LL, v11, v12);
    if ( v10 )
      v13 = sub_1804E39D8(v10, *(_QWORD *)(a1 + 24));
    else
      v13 = -2147467259;
    if ( v6 )
    {
      if ( !v13
        && (int)sub_18008AEDC(v10, 0x8000u, v24, 0x104u, 0LL) >= 0
        && !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(v24) )
      {
        ((void (__fastcall *)(IStream *, _QWORD, _QWORD, _BYTE *))v6->lpVtbl->Seek)(v6, 0LL, 0LL, v23);
        ILSaveToStream(v6, v10);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    if ( hkey )
      RegCloseKey(hkey);
    CoTaskMemFree(v10);
    CoTaskMemFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v13;
}
