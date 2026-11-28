/*
 * XREFs of Shell_NotifyIconW @ 0x1800B1670
 * Callers:
 *     Shell_NotifyIconA @ 0x18027CE20 (Shell_NotifyIconA.c)
 *     sub_1803BDC94 @ 0x1803BDC94 (sub_1803BDC94.c)
 *     sub_1803BE09C @ 0x1803BE09C (sub_1803BE09C.c)
 *     sub_1803BE1D4 @ 0x1803BE1D4 (sub_1803BE1D4.c)
 *     sub_1803BE2A8 @ 0x1803BE2A8 (sub_1803BE2A8.c)
 *     sub_1803BE3D4 @ 0x1803BE3D4 (sub_1803BE3D4.c)
 *     sub_18046FD60 @ 0x18046FD60 (sub_18046FD60.c)
 *     sub_18046FE84 @ 0x18046FE84 (sub_18046FE84.c)
 *     sub_18047002C @ 0x18047002C (sub_18047002C.c)
 * Callees:
 *     sub_1800B11AC @ 0x1800B11AC (sub_1800B11AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  BOOL v4; // edi
  HWND WindowW; // r13
  DWORD cbSize; // esi
  int v7; // r14d
  GUID guidItem; // xmm0
  size_t v9; // r8
  WCHAR *szInfo; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // ecx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  HWND v29; // r8
  DWORD v30; // ecx
  HWND hWnd; // rcx
  DWORD v33; // r8d
  HWND v34; // rcx
  int SystemMetrics; // r14d
  int v36; // eax
  HICON hBalloonIcon; // rcx
  int v38; // r12d
  HICON hIcon; // rcx
  int v40; // edi
  int v41; // eax
  ICONINFO lParam; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch]
  int v47; // [rsp+78h] [rbp-88h]
  _OWORD v48[93]; // [rsp+90h] [rbp-70h] BYREF

  if ( lpData )
  {
    SetLastError(0);
    v4 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
      goto LABEL_38;
    cbSize = lpData->cbSize;
    v4 = 1;
    if ( lpData->cbSize != 976 )
    {
      if ( cbSize == 968 )
      {
        v7 = 63;
      }
      else
      {
        if ( cbSize != 952 )
        {
          cbSize = 168;
          v7 = 7;
LABEL_7:
          if ( v4 )
            goto LABEL_8;
LABEL_38:
          if ( !GetLastError() )
            SetLastError(0x80004005);
          return v4;
        }
        v7 = 31;
      }
LABEL_8:
      memset(v48, 0, 0x5CCuLL);
      guidItem = lpData->guidItem;
      HIDWORD(v48[0]) = lpData->hWnd;
      LODWORD(v48[1]) = lpData->uID;
      v9 = 128LL;
      *(_QWORD *)((char *)&v48[1] + 4) = *(_QWORD *)&lpData->uFlags;
      HIDWORD(v48[1]) = lpData->hIcon;
      *(_QWORD *)&v48[18] = *(_QWORD *)&lpData->dwState;
      DWORD2(v48[50]) = lpData->uTimeout;
      HIDWORD(v48[58]) = lpData->dwInfoFlags;
      LODWORD(v48[60]) = lpData->hBalloonIcon;
      if ( v7 != 7 )
        v9 = 256LL;
      v48[59] = guidItem;
      memcpy(&v48[2], lpData->szTip, v9);
      szInfo = lpData->szInfo;
      v11 = (_OWORD *)((char *)&v48[18] + 8);
      v12 = 4LL;
      do
      {
        v13 = *((_OWORD *)szInfo + 1);
        *v11 = *(_OWORD *)szInfo;
        v14 = *((_OWORD *)szInfo + 2);
        v11[1] = v13;
        v15 = *((_OWORD *)szInfo + 3);
        v11[2] = v14;
        v16 = *((_OWORD *)szInfo + 4);
        v11[3] = v15;
        v17 = *((_OWORD *)szInfo + 5);
        v11[4] = v16;
        v18 = *((_OWORD *)szInfo + 6);
        v11[5] = v17;
        v19 = *((_OWORD *)szInfo + 7);
        szInfo += 64;
        v11[6] = v18;
        v11 += 8;
        *(v11 - 1) = v19;
        --v12;
      }
      while ( v12 );
      v20 = *(_OWORD *)lpData->szInfoTitle;
      v21 = *(_OWORD *)&lpData->szInfoTitle[8];
      v22 = v7 & DWORD1(v48[1]);
      DWORD2(v48[0]) = 956;
      DWORD1(v48[1]) = v22;
      *(_OWORD *)((char *)&v48[50] + 12) = v20;
      v23 = *(_OWORD *)&lpData->szInfoTitle[16];
      *(_OWORD *)((char *)&v48[51] + 12) = v21;
      v24 = *(_OWORD *)&lpData->szInfoTitle[24];
      *(_OWORD *)((char *)&v48[52] + 12) = v23;
      v25 = *(_OWORD *)&lpData->szInfoTitle[32];
      *(_OWORD *)((char *)&v48[53] + 12) = v24;
      v26 = *(_OWORD *)&lpData->szInfoTitle[40];
      *(_OWORD *)((char *)&v48[54] + 12) = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[48];
      *(_OWORD *)((char *)&v48[55] + 12) = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[56];
      *(_OWORD *)((char *)&v48[56] + 12) = v27;
      *(_OWORD *)((char *)&v48[57] + 12) = v28;
      if ( (v22 & 4) != 0 )
        HIWORD(v48[17]) = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v22 & 0x10) != 0 )
      {
        WORD3(v48[50]) = 0;
        WORD5(v48[58]) = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(WindowW, &dwProcessId);
        AllowSetForegroundWindow(dwProcessId);
      }
      if ( message == -1 )
        message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        v4 = 1;
        if ( dwMessage != 1 )
          goto LABEL_24;
      }
      else
      {
        sub_1800B11AC(lpData->hWnd, (OLECHAR *)&v48[60] + 2);
        v4 = 1;
      }
      if ( (BYTE4(v48[1]) & 1) != 0 )
      {
        hWnd = lpData->hWnd;
        if ( hWnd )
        {
          ChangeWindowMessageFilterEx(hWnd, DWORD2(v48[1]), 1u, 0LL);
          v33 = 1;
          goto LABEL_33;
        }
      }
LABEL_24:
      if ( dwMessage != 2 || (BYTE4(v48[1]) & 1) == 0 || (v34 = lpData->hWnd) == 0LL )
      {
LABEL_25:
        v29 = lpData->hWnd;
        lParam.hbmMask = (HBITMAP)v48;
        LODWORD(v48[0]) = 880096291;
        DWORD1(v48[0]) = dwMessage;
        dwResult = 0LL;
        *(_QWORD *)&lParam.yHotspot = 1484LL;
        *(_QWORD *)&lParam.fIcon = 1LL;
        if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v29, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
        {
          if ( dwResult == 1 )
          {
            v30 = 0;
          }
          else
          {
            v4 = 0;
            v30 = -2147467259;
          }
          SetLastError(v30);
        }
        else
        {
          if ( !GetLastError() )
            SetLastError(0x5B4u);
          v4 = 0;
        }
        if ( v4 )
          return v4;
        goto LABEL_38;
      }
      ChangeWindowMessageFilterEx(v34, DWORD2(v48[1]), 2u, 0LL);
      v33 = 2;
LABEL_33:
      ChangeWindowMessageFilterEx(lpData->hWnd, message, v33, 0LL);
      goto LABEL_25;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_6;
    SystemMetrics = GetSystemMetrics(11);
    v36 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v38 = v36;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( hIcon )
      {
        if ( GetIconInfo(hIcon, &lParam) )
        {
          if ( GetObjectW(lParam.hbmColor, 32, pv) && (lpData->dwInfoFlags & 0x20) != 0 && (v46 < 32 || v47 < 32) )
            v4 = 0;
          goto LABEL_47;
        }
LABEL_61:
        SetLastError(0);
LABEL_48:
        if ( !v4 )
          SetLastError(0x5B6u);
      }
LABEL_6:
      v7 = 511;
      goto LABEL_7;
    }
    if ( !GetIconInfo(hBalloonIcon, &lParam) )
      goto LABEL_61;
    if ( GetObjectW(lParam.hbmColor, 32, pv) )
    {
      v40 = GetSystemMetrics(49);
      v41 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v46 < SystemMetrics || v47 < v38 )
        {
LABEL_56:
          v4 = 0;
          goto LABEL_47;
        }
      }
      else if ( v46 != v40 || v47 != v41 )
      {
        goto LABEL_56;
      }
      v4 = 1;
    }
LABEL_47:
    DeleteObject(lParam.hbmColor);
    DeleteObject(lParam.hbmMask);
    goto LABEL_48;
  }
  SetLastError(0x57u);
  return 0;
}
