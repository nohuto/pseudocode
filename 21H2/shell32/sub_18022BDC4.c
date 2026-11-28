/*
 * XREFs of sub_18022BDC4 @ 0x18022BDC4
 * Callers:
 *     sub_18022A55C @ 0x18022A55C (sub_18022A55C.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180229B60 @ 0x180229B60 (sub_180229B60.c)
 *     sub_180229C90 @ 0x180229C90 (sub_180229C90.c)
 *     sub_18022B024 @ 0x18022B024 (sub_18022B024.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_18022B8B8 @ 0x18022B8B8 (sub_18022B8B8.c)
 *     sub_18028AD8C @ 0x18028AD8C (sub_18028AD8C.c)
 *     sub_18057D3E0 @ 0x18057D3E0 (sub_18057D3E0.c)
 *     sub_18057D848 @ 0x18057D848 (sub_18057D848.c)
 *     sub_18057DB70 @ 0x18057DB70 (sub_18057DB70.c)
 */

void __fastcall sub_18022BDC4(IUnknown *punkSite)
{
  __int64 *v2; // rcx
  int v3; // eax
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v5; // rdx
  WPARAM v6; // rdi
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rbp
  HWND v11; // rax
  DWORD SysColor; // r15d
  struct IUnknownVtbl *v13; // rax
  int v14; // r14d
  __int64 v15; // rax
  void *v16; // rsi
  WCHAR Buffer[56]; // [rsp+30h] [rbp-98h] BYREF

  v2 = (__int64 *)&punkSite[20];
  if ( !*v2 && !sub_180035524(v2, 5LL) )
  {
    v3 = -2147024882;
LABEL_4:
    lpVtbl = punkSite[6].lpVtbl;
    LODWORD(punkSite[21].lpVtbl) = v3;
    DestroyWindow((HWND)lpVtbl);
    return;
  }
  v3 = sub_18022B8B8((char *)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v5 = punkSite[12].lpVtbl;
  if ( v5 )
    SetWindowTextW((HWND)punkSite[6].lpVtbl, (LPCWSTR)v5);
  v6 = 1LL;
  DlgItem = GetDlgItem((HWND)punkSite[6].lpVtbl, 1);
  EnableWindow(DlgItem, 0);
  v8 = GetDlgItem((HWND)punkSite[6].lpVtbl, 265);
  EnableWindow(v8, 0);
  v9 = GetDlgItem((HWND)punkSite[6].lpVtbl, 264);
  EnableWindow(v9, 0);
  v3 = sub_18022B024(punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = std::numpunct<wchar_t>::_Init((__int64)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = sub_180229B60((__int64)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  LODWORD(punkSite[14].lpVtbl) = 0;
  if ( ((__int64)punkSite[11].lpVtbl & 0x20) == 0 )
  {
    v10 = GetDlgItem((HWND)punkSite[6].lpVtbl, 260);
    v3 = SHAutoComplete(v10, 0x28u);
    if ( v3 < 0 )
      goto LABEL_4;
    sub_180076184((__int64)v10, (__int64)sub_18022CFD0, 20LL, (__int64)punkSite[6].lpVtbl);
    SendMessageW(v10, 0xC5u, 0LL, 260LL);
    v11 = GetDlgItem((HWND)punkSite[6].lpVtbl, 259);
    EnableWindow(v11, 0);
    LoadStringW(hInstance, 0x8053u, Buffer, 50);
    SendMessageW(v10, 0x1501u, 0LL, (LPARAM)Buffer);
    SendMessageW(v10, 0xC5u, 0x104uLL, 0LL);
    SysColor = GetSysColor(1);
    v13 = (struct IUnknownVtbl *)sub_180076AFC(0xDu, 0xDu, 0x21u, 1u, 0);
    punkSite[22].lpVtbl = v13;
    if ( v13 )
    {
      v14 = 0;
      sub_18057DB70(v13, 0xFFFFFFFFLL);
      v15 = sub_18057D3E0((_DWORD)hInstance, 650, 4, 0, 0);
      v16 = (void *)v15;
      if ( !v15 )
        goto LABEL_22;
      if ( (unsigned int)sub_18057D848(punkSite[22].lpVtbl, v15, SysColor) != -1 )
      {
        v14 = 1;
        if ( (unsigned int)sub_18028AD8C() || (GetWindowLongW((HWND)punkSite[6].lpVtbl, -20) & 0x400000) != 0 )
          v6 = 2LL;
        SendMessageW(v10, 0xD3u, v6, 1245203LL);
      }
      DeleteObject(v16);
      if ( !v14 )
      {
LABEL_22:
        sub_18002AC30((__int64)punkSite[22].lpVtbl);
        punkSite[22].lpVtbl = 0LL;
      }
    }
  }
  if ( punkSite[27].lpVtbl )
    sub_180229C90((__int64)punkSite);
}
