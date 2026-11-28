/*
 * XREFs of sub_1803E0684 @ 0x1803E0684
 * Callers:
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DF154 @ 0x1803DF154 (sub_1803DF154.c)
 *     sub_1803DFE90 @ 0x1803DFE90 (sub_1803DFE90.c)
 *     sub_1803E0168 @ 0x1803E0168 (sub_1803E0168.c)
 *     sub_18057DB70 @ 0x18057DB70 (sub_18057DB70.c)
 */

__int64 __fastcall sub_1803E0684(__int64 a1, HWND a2)
{
  int v3; // r13d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  unsigned __int16 v6; // r8
  __int64 v7; // r12
  HWND v8; // rax
  HWND v9; // rcx
  HWND v10; // rcx
  int *v11; // rsi
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // esi
  __int64 v19; // rdi
  unsigned int v20; // r15d
  HWND v21; // rax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD, int); // rax
  __int64 v23; // rcx
  UINT v24; // esi
  HWND v25; // rcx
  HWND *v26; // r14
  int v27; // esi
  unsigned int *v28; // r15
  unsigned int v29; // edi
  HWND *v30; // r12
  int v31; // eax
  int v32; // edi
  unsigned int i; // r15d
  int v34; // ecx
  HWND v35; // rcx
  HWND v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  void *v40; // [rsp+28h] [rbp-E0h]
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  HICON hIcon; // [rsp+80h] [rbp-88h] BYREF
  int v45; // [rsp+88h] [rbp-80h]
  LPARAM v46[2]; // [rsp+90h] [rbp-78h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPARAM v48[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-48h]
  LPARAM v50[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v51; // [rsp+E0h] [rbp-28h]
  int v52; // [rsp+E4h] [rbp-24h]
  int v53; // [rsp+E8h] [rbp-20h]
  int v54; // [rsp+ECh] [rbp-1Ch]
  _DWORD v55[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR String[104]; // [rsp+118h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 48) = a2;
  v3 = -1;
  v4 = OpenThemeData(a2, L"Menu");
  v5 = hInstance;
  *(_QWORD *)(a1 + 192) = v4;
  v7 = 0LL;
  if ( (int)sub_180013534(
              v5,
              31134LL,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v40,
              (char *)&hMem) >= 0 )
  {
    sub_180076EC0(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *(HWND *)(a1 + 48), 0LL, hInstance, 0LL);
    LocalFree(hMem);
  }
  v8 = sub_180076EC0(
         0,
         L"msctls_trackbar32",
         0LL,
         0x40000C12u,
         dword_180700DD4,
         dword_180700DD0,
         qword_180700DD8,
         *(&qword_180700DD8 + 1),
         *(HWND *)(a1 + 48),
         0LL,
         hInstance,
         0LL);
  *(_QWORD *)(a1 + 56) = v8;
  if ( v8 )
  {
    v3 = 0;
    sub_180076184((__int64)v8, (__int64)sub_1803E1940, 1LL, *(_QWORD *)(a1 + 48));
    SetFocus(*(HWND *)(a1 + 56));
    SendMessageW(*(HWND *)(a1 + 56), 0x406u, 0LL, 10485760LL);
    v9 = *(HWND *)(a1 + 56);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v9, 0x41Au, 0LL, (LPARAM)lParam);
    v10 = *(HWND *)(a1 + 56);
    *(_OWORD *)v46 = 0LL;
    SendMessageW(v10, 0x419u, 0LL, (LPARAM)v46);
    v11 = &dword_180705F34;
    v12 = (HIDWORD(v46[1]) - HIDWORD(v46[0])) / 2;
    v13 = 1;
    *(_DWORD *)(a1 + 212) = LODWORD(lParam[0]) + v12 + dword_180700DD0;
    *(_DWORD *)(a1 + 240) = LODWORD(lParam[1]) + dword_180700DD0 - v12;
    do
    {
      SendMessageW(*(HWND *)(a1 + 56), 0x404u, 0LL, 160 - *v11);
      v14 = SendMessageW(*(HWND *)(a1 + 56), 0x40Fu, (int)(v13++ - 1), 0LL);
      *(int *)((char *)v11++ + a1 - (_QWORD)&dword_180705F34 + 216) = dword_180700DD0 + v14;
    }
    while ( v13 < 7 );
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 288LL))(
           *(_QWORD *)(a1 + 16),
           a1 + 244,
           a1 + 208) >= 0 )
    {
      v15 = sub_1803DF154(*(_DWORD *)(a1 + 244), *(_DWORD *)(a1 + 208));
      SendMessageW(*(HWND *)(a1 + 56), 0x405u, 1uLL, 160 - v15);
    }
    SendMessageW(*(HWND *)(a1 + 56), 0x417u, 0LL, 2LL);
    ShowWindow(*(HWND *)(a1 + 56), 5);
    v16 = 0LL;
    v50[0] = 0xF6200000F619LL;
    v17 = 603;
    v50[1] = 0xF6220000F621LL;
    v51 = 63000;
    v52 = 62998;
    v53 = 62999;
    v54 = 63011;
    do
      v55[v16++] = v17++;
    while ( v16 < 4 );
    v55[4] = 602;
    v55[5] = 600;
    v55[6] = 601;
    v55[7] = 607;
    v43 = 0x400000008LL;
    sub_18010E75C((__int64)&v43);
    sub_180077624(*(_QWORD *)(a1 + 48), 0x31u, (int *)&v41);
    v18 = v41;
    v19 = a1 + 64;
    v20 = 0;
    *(_OWORD *)v48 = 0LL;
    LOWORD(v48[1]) = 4;
    v49 = 0LL;
    do
    {
      v21 = sub_180076EC0(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              qword_180700DD8 + 2 * dword_180700DD4,
              *(_DWORD *)((char *)&v50[26] + v7 * 4 + a1 - (_QWORD)v50 + 4) - *(&qword_180700DE0 + 1) / 2 + 2,
              qword_180700DE0,
              *(&qword_180700DE0 + 1),
              *(HWND *)(a1 + 48),
              0LL,
              hInstance,
              0LL);
      *(_QWORD *)v19 = v21;
      if ( v21 )
      {
        SendMessageW(v21, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(*(HWND *)v19, 0x420u, 0LL, (unsigned __int16)v18 | (unsigned __int64)((unsigned __int16)v18 << 16));
        SendMessageW(
          *(HWND *)v19,
          0x457u,
          0LL,
          (unsigned __int16)dword_180700DE8 | ((unsigned __int64)(unsigned __int16)dword_180700DE8 << 16));
        v22 = sub_180076AFC(v18, v18, 0x21u, 1u, 0);
        *(_QWORD *)(v19 + 64) = v22;
        sub_18057DB70(v22, 0xFFFFFFFFLL);
        if ( *(_QWORD *)(v19 + 64) )
        {
          if ( (int)sub_180075B80(
                      (__int64)hInstance,
                      *(unsigned __int16 *)((char *)v50 + v7 * 4),
                      v18,
                      v18,
                      (__int64)&hIcon) >= 0 )
          {
            sub_180076D88(*(_QWORD *)(v19 + 64), 0xFFFFFFFF, (__int64)hIcon);
            DestroyIcon(hIcon);
          }
          SendMessageW(*(HWND *)v19, 0x430u, 0LL, *(_QWORD *)(v19 + 64));
        }
        v24 = v20 + 31136;
        if ( v20 == 6
          && (*(int (__fastcall **)(_QWORD, HLOCAL *))(**(_QWORD **)(a1 + 16) + 200LL))(*(_QWORD *)(a1 + 16), &hMem) >= 0
          && ((unsigned int)hMem & 0x2000000) != 0 )
        {
          v24 = v20 + 31138;
        }
        sub_1803E0168(v23, v24, String);
        SetWindowTextW(*(HWND *)v19, String);
        SendMessageW(*(HWND *)v19, 0x44Du, (WPARAM)hInstance, (unsigned __int16)v24);
        v25 = *(HWND *)v19;
        HIDWORD(v48[0]) = v55[v7];
        SendMessageW(v25, 0x444u, 1uLL, (LPARAM)v48);
        ShowWindow(*(HWND *)v19, 5);
        v18 = v41;
      }
      else
      {
        v3 = -1;
      }
      ++v20;
      v19 += 8LL;
      ++v7;
    }
    while ( v20 < 8 );
    v26 = (HWND *)(a1 + 64);
    if ( !v3 )
    {
      v27 = qword_180700DE0;
      v28 = v55;
      v29 = 0;
      v30 = (HWND *)(a1 + 64);
      do
      {
        SendMessageW(*v30++, 0x433u, *v28, (LPARAM)&hIcon);
        v31 = v45 - (_DWORD)hIcon;
        ++v28;
        if ( v27 > v45 - (int)hIcon )
          v31 = v27;
        ++v29;
        v27 = v31;
      }
      while ( v29 < 8 );
      v32 = qword_180700DF0 + v31 + 2 * dword_180700DD4 - qword_180700DE0;
      SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, v32, *(&qword_180700DF0 + 1), 0x16u);
      for ( i = 0; i < 8; ++i )
      {
        SetWindowPos(*v26, 0LL, 0, 0, v27, *(&qword_180700DE0 + 1), 0x16u);
        SendMessageW(*v26++, 0x43Bu, 0LL, (unsigned __int16)v27 | (unsigned __int64)((unsigned __int16)v27 << 16));
      }
      sub_1803DFE90(a1, v32);
      if ( GetSystemMetrics(23) )
        v34 = 2;
      else
        v34 = 1;
      if ( GetAsyncKeyState(v34) < 0 )
      {
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)(a1 + 24), (POINT)hMem) )
          {
            v35 = *(HWND *)(a1 + 56);
            *(_OWORD *)v50 = 0LL;
            SendMessageW(v35, 0x419u, 0LL, (LPARAM)v50);
            ScreenToClient(*(HWND *)(a1 + 56), (LPPOINT)&hMem);
            if ( PtInRect((const RECT *)v50, (POINT)hMem) )
              SendMessageW(*(HWND *)(a1 + 56), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
          }
        }
      }
    }
  }
  v36 = *(HWND *)(a1 + 48);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 200) = 1;
    DestroyWindow(v36);
  }
  else
  {
    SendMessageW(v36, 0x127u, 3uLL, 0LL);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v37, &stru_180649E70, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v50);
  return v3;
}
