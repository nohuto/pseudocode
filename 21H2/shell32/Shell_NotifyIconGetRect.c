/*
 * XREFs of Shell_NotifyIconGetRect @ 0x18010D8D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HRESULT v4; // esi
  __int64 v5; // rax
  HWND WindowW; // r14
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v9; // r8
  UINT uID; // ecx
  int v11; // eax
  int v12; // r15d
  ULONG_PTR v13; // rdx
  __int64 v15; // rcx
  HWND v16; // r8
  HWND v17; // r8
  LONG v18; // edx
  LONG v19; // r8d
  ULONG_PTR v20; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-29h] BYREF
  int v22; // [rsp+48h] [rbp-21h]
  int *v23; // [rsp+50h] [rbp-19h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+60h] [rbp-9h] BYREF
  int v26; // [rsp+64h] [rbp-5h]
  int v27; // [rsp+68h] [rbp-1h]
  int v28; // [rsp+6Ch] [rbp+3h]
  int v29; // [rsp+70h] [rbp+7h]
  UINT v30; // [rsp+74h] [rbp+Bh]
  __int128 v31; // [rsp+78h] [rbp+Fh]
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = -2147467259;
  if ( !identifier || !iconLocation )
    return -2147467261;
  *iconLocation = 0LL;
  v5 = *(_QWORD *)&identifier->guidItem.Data1 - 0x44EEBBAD964B6543LL;
  if ( *(_QWORD *)&identifier->guidItem.Data1 == 0x44EEBBAD964B6543LL )
    v5 = *(_QWORD *)identifier->guidItem.Data4 + 0x15AEA6276AC5757CLL;
  if ( v5 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      if ( identifier->cbSize == 40 )
      {
        hWnd = (int)identifier->hWnd;
        guidItem = identifier->guidItem;
        v9 = identifier->hWnd;
        v28 = 0;
        v29 = hWnd;
        uID = identifier->uID;
        v23 = &v25;
        v30 = uID;
        v27 = 32;
        v31 = (__int128)guidItem;
        v25 = 880096291;
        lParam = 3LL;
        v22 = 40;
        v26 = 2;
        v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v9, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
        v12 = 0;
        if ( v11 )
        {
          v13 = dwResult;
          if ( dwResult == 0xFFFFFFFF )
          {
            v15 = v31 - 0x44EEBBAD964B6542LL;
            if ( (_QWORD)v31 == 0x44EEBBAD964B6542LL )
              v15 = *((_QWORD *)&v31 + 1) + 0x15AEA6276AC5757CLL;
            if ( v15 )
            {
              v16 = identifier->hWnd;
              v31 = xmmword_180624C40;
              v11 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v16, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult);
              v13 = dwResult;
              v12 = 1;
            }
          }
          if ( v11 && v13 )
          {
            v17 = identifier->hWnd;
            v26 = 1;
            if ( (unsigned int)SendMessageTimeoutW(
                                 WindowW,
                                 0x4Au,
                                 (WPARAM)v17,
                                 (LPARAM)&lParam,
                                 3u,
                                 0x1B58u,
                                 &lpdwResult) )
            {
              v4 = v12;
              v18 = (__int16)lpdwResult;
              v19 = SWORD1(lpdwResult);
              v20 = dwResult >> 16;
              iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
              iconLocation->left = v18;
              iconLocation->bottom = v19 + (__int16)v20;
              iconLocation->top = v19;
            }
          }
        }
      }
      else
      {
        return -2147024809;
      }
    }
  }
  else
  {
    if ( !SetRectEmpty(iconLocation) )
      sub_180121B74(retaddr, 27LL, "shell\\shell32\\shlnotrc.cpp", 2147500037LL);
    return 0;
  }
  return v4;
}
