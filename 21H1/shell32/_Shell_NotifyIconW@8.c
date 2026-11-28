/*
 * XREFs of _Shell_NotifyIconW@8 @ 0x69926F90
 * Callers:
 *     _Shell_NotifyIconA@8 @ 0x69A962E0 (_Shell_NotifyIconA@8.c)
 *     ??1CUserNotification@@AAE@XZ @ 0x69B9249E (--1CUserNotification@@AAE@XZ.c)
 *     ?_GetWindow@CUserNotification@@AAEJXZ @ 0x69B927C0 (-_GetWindow@CUserNotification@@AAEJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AAEHXZ @ 0x69B928C8 (-_SyncIcon@CUserNotification@@AAEHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AAEHXZ @ 0x69B92978 (-_SyncInfo@CUserNotification@@AAEHXZ.c)
 *     ?_WndProc@CUserNotification@@AAGJIIJ@Z @ 0x69B92A60 (-_WndProc@CUserNotification@@AAGJIIJ@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C356 (-_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C441 (-_TipThreadProc@CCloseSession@@AAEKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C553 (-_UpdateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     ?SetFullExePath@@YGJPAUHWND__@@PAGI@Z @ 0x699272F6 (-SetFullExePath@@YGJPAUHWND__@@PAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  PNOTIFYICONDATAW v2; // edi
  DWORD v3; // esi
  BOOL v4; // ebx
  DWORD cbSize; // eax
  int v6; // ebx
  HWND v7; // ecx
  int v8; // eax
  char v9; // al
  HICON hBalloonIcon; // eax
  int v12; // ebx
  int v13; // eax
  bool v14; // cc
  WPARAM v15; // [esp-14h] [ebp-63Ch]
  size_t v16; // [esp-10h] [ebp-638h]
  size_t v17; // [esp-4h] [ebp-62Ch]
  unsigned __int16 *v18; // [esp+0h] [ebp-628h]
  ULONG_PTR *v19; // [esp+4h] [ebp-624h]
  int SystemMetrics; // [esp+10h] [ebp-618h]
  HWND hWnd; // [esp+14h] [ebp-614h]
  int v22; // [esp+18h] [ebp-610h]
  ICONINFO piconinfo; // [esp+1Ch] [ebp-60Ch] BYREF
  _DWORD v24[2]; // [esp+30h] [ebp-5F8h] BYREF
  int v25[3]; // [esp+38h] [ebp-5F0h] BYREF
  int v26; // [esp+44h] [ebp-5E4h]
  UINT message; // [esp+48h] [ebp-5E0h]
  __int16 v28; // [esp+14Eh] [ebp-4DAh]
  __int16 v29; // [esp+356h] [ebp-2D2h]
  __int16 v30; // [esp+3DAh] [ebp-24Eh]
  _BYTE pv[4]; // [esp+604h] [ebp-24h] BYREF
  int v32; // [esp+608h] [ebp-20h]
  int v33; // [esp+60Ch] [ebp-1Ch]
  DWORD dwProcessId; // [esp+61Ch] [ebp-Ch] BYREF
  size_t Size; // [esp+620h] [ebp-8h] BYREF

  v2 = lpData;
  if ( lpData )
  {
    v3 = 0;
    SetLastError(0);
    v4 = 0;
    hWnd = FindWindowW(L"Shell_TrayWnd", 0);
    if ( !hWnd )
      goto LABEL_33;
    cbSize = lpData->cbSize;
    v4 = 1;
    LODWORD(Size) = cbSize;
    if ( cbSize != 956 )
    {
      if ( cbSize == 952 )
      {
        v22 = 63;
      }
      else
      {
        if ( cbSize != 936 )
        {
          LODWORD(Size) = 152;
          v22 = 7;
LABEL_7:
          if ( v4 )
            goto LABEL_8;
LABEL_33:
          if ( !GetLastError() )
            SetLastError(0x80004005);
          return v4;
        }
        v22 = 31;
      }
LABEL_8:
      LODWORD(v17) = 1484;
      memset(v24, 0, v17);
      v6 = Size;
      LODWORD(v16) = Size;
      memcpy(v25, v2, v16);
      v8 = v22 & v26;
      v25[0] = 956;
      v26 = v8;
      if ( (v8 & 4) != 0 )
      {
        v7 = 0;
        v28 = 0;
      }
      if ( (v6 == 956 || v6 == 936 || v6 == 952) && (v8 & 0x10) != 0 )
      {
        v29 = 0;
        v30 = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(hWnd, &dwProcessId);
        AllowSetForegroundWindow(dwProcessId);
      }
      if ( ::message == -1 )
        ::message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        if ( dwMessage != 1 )
        {
          v9 = v26;
          goto LABEL_20;
        }
      }
      else
      {
        SetFullExePath(v7, v18, (unsigned int)v19);
      }
      v9 = v26;
      if ( (v26 & 1) != 0 && v2->hWnd )
      {
        ChangeWindowMessageFilterEx(v2->hWnd, message, 1u, 0);
        ChangeWindowMessageFilterEx(v2->hWnd, ::message, 1u, 0);
        goto LABEL_21;
      }
LABEL_20:
      if ( dwMessage == 2 && (v9 & 1) != 0 && v2->hWnd )
      {
        ChangeWindowMessageFilterEx(v2->hWnd, message, 2u, 0);
        ChangeWindowMessageFilterEx(v2->hWnd, ::message, 2u, 0);
      }
LABEL_21:
      v24[1] = dwMessage;
      piconinfo.hbmColor = (HBITMAP)v24;
      v24[0] = 880096291;
      LODWORD(Size) = 0;
      HIDWORD(v15) = &piconinfo.yHotspot;
      LODWORD(v15) = v2->hWnd;
      v4 = 1;
      piconinfo.hbmMask = (HBITMAP)1484;
      piconinfo.yHotspot = 1;
      if ( (unsigned int)SendMessageTimeoutW(hWnd, 0x4Au, v15, 0x1B580000000BLL, (UINT)&Size, (UINT)v18, v19) )
      {
        if ( (_DWORD)Size != 1 )
        {
          v4 = 0;
          v3 = -2147467259;
        }
        SetLastError(v3);
      }
      else
      {
        if ( !GetLastError() )
          SetLastError(0x5B4u);
        v4 = 0;
      }
      if ( v4 )
        return v4;
      goto LABEL_33;
    }
    if ( dwMessage <= 1 && (lpData->uFlags & 0x10) != 0 && (lpData->dwInfoFlags & 4) != 0 )
    {
      SystemMetrics = GetSystemMetrics(11);
      dwProcessId = GetSystemMetrics(11);
      piconinfo.fIcon = 1;
      memset(&piconinfo.xHotspot, 0, 16);
      v2 = lpData;
      hBalloonIcon = lpData->hBalloonIcon;
      if ( hBalloonIcon )
      {
        if ( GetIconInfo(hBalloonIcon, &piconinfo) )
        {
          if ( !GetObjectW(piconinfo.hbmColor, 24, pv) )
          {
LABEL_47:
            DeleteObject(piconinfo.hbmColor);
            DeleteObject(piconinfo.hbmMask);
            goto LABEL_48;
          }
          v12 = GetSystemMetrics(49);
          v13 = GetSystemMetrics(50);
          if ( (lpData->dwInfoFlags & 0x20) != 0 )
          {
            if ( v32 >= SystemMetrics )
            {
              v14 = v33 < (int)dwProcessId;
              goto LABEL_62;
            }
          }
          else if ( v32 == v12 && v33 == v13 )
          {
            goto LABEL_63;
          }
LABEL_59:
          v4 = 0;
          goto LABEL_47;
        }
LABEL_50:
        SetLastError(0);
LABEL_48:
        if ( !v4 )
          SetLastError(0x5B6u);
        goto LABEL_6;
      }
      if ( lpData->hIcon )
      {
        if ( GetIconInfo(lpData->hIcon, &piconinfo) )
        {
          if ( !GetObjectW(piconinfo.hbmColor, 24, pv) || (lpData->dwInfoFlags & 0x20) == 0 )
            goto LABEL_47;
          if ( v32 >= 32 )
          {
            v14 = v33 < 32;
LABEL_62:
            if ( !v14 )
            {
LABEL_63:
              v4 = 1;
              goto LABEL_47;
            }
            goto LABEL_59;
          }
          goto LABEL_59;
        }
        goto LABEL_50;
      }
    }
LABEL_6:
    v22 = 511;
    goto LABEL_7;
  }
  SetLastError(0x57u);
  return 0;
}
