/*
 * XREFs of _Shell_NotifyIconA@8 @ 0x69A962E0
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall Shell_NotifyIconA(DWORD dwMessage, PNOTIFYICONDATAA lpData)
{
  int v2; // edi
  DWORD cbSize; // edx
  UINT uFlags; // ecx
  HICON hIcon; // eax
  DWORD v7; // edx
  DWORD v8; // edx
  size_t v9; // [esp-Ch] [ebp-3D0h]
  struct _NOTIFYICONDATAW Data; // [esp+4h] [ebp-3C0h] BYREF

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  HIDWORD(v9) = v2;
  Data.cbSize = 956;
  LODWORD(v9) = 952;
  memset(&Data.hWnd, 0, v9);
  cbSize = lpData->cbSize;
  uFlags = lpData->uFlags;
  Data.hWnd = lpData->hWnd;
  Data.uID = lpData->uID;
  Data.uCallbackMessage = lpData->uCallbackMessage;
  hIcon = lpData->hIcon;
  Data.uFlags = uFlags;
  Data.hIcon = hIcon;
  if ( cbSize >= 0x1E8 )
  {
    Data.dwState = lpData->dwState;
    Data.dwStateMask = lpData->dwStateMask;
    Data.uTimeout = lpData->uTimeout;
    Data.dwInfoFlags = lpData->dwInfoFlags;
  }
  v7 = cbSize - 488;
  if ( !v7 )
  {
    Data.cbSize = 936;
    uFlags &= 0x1Fu;
    goto LABEL_12;
  }
  v8 = v7 - 16;
  if ( !v8 )
  {
    Data.cbSize = 952;
    uFlags &= 0x3Fu;
    goto LABEL_12;
  }
  if ( v8 != 4 )
  {
    Data.cbSize = 152;
    uFlags &= 7u;
LABEL_12:
    Data.uFlags = uFlags;
    goto LABEL_13;
  }
  Data.hBalloonIcon = lpData->hBalloonIcon;
LABEL_13:
  if ( (uFlags & 4) != 0 )
  {
    SHAnsiToUnicode(lpData->szTip, Data.szTip, 128);
    LOBYTE(uFlags) = Data.uFlags;
  }
  if ( (uFlags & 0x10) != 0 )
  {
    SHAnsiToUnicode(lpData->szInfo, Data.szInfo, 256);
    SHAnsiToUnicode(lpData->szInfoTitle, Data.szInfoTitle, 64);
    LOBYTE(uFlags) = Data.uFlags;
  }
  if ( (uFlags & 0x20) != 0 )
    Data.guidItem = lpData->guidItem;
  return Shell_NotifyIconW(dwMessage, &Data);
}
