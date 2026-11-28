/*
 * XREFs of sub_180103FB0 @ 0x180103FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180104260 @ 0x180104260 (sub_180104260.c)
 *     sub_18010428C @ 0x18010428C (sub_18010428C.c)
 *     sub_18010441C @ 0x18010441C (sub_18010441C.c)
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_180104744 @ 0x180104744 (sub_180104744.c)
 *     sub_180104D18 @ 0x180104D18 (sub_180104D18.c)
 *     sub_180104DC4 @ 0x180104DC4 (sub_180104DC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028C76C @ 0x18028C76C (sub_18028C76C.c)
 *     sub_18028CDD4 @ 0x18028CDD4 (sub_18028CDD4.c)
 *     sub_18028D2C0 @ 0x18028D2C0 (sub_18028D2C0.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 */

__int64 __fastcall sub_180103FB0(HWND hWnd, int a2, HDC a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int64 v17; // rbp
  LPARAM v18; // rcx
  HWND v19; // rax
  HWND Window; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  HWND v28; // rax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-48h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v26 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v26 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v26 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    BeginPaint(hWnd, &Paint);
    sub_18010428C(v9, hWnd, Paint.hdc);
    EndPaint(hWnd, &Paint);
    return 1LL;
  }
  v12 = v11 - 257;
  if ( !v12 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)IconW);
    *(_DWORD *)(a4 + 64) &= ~1u;
    *(_QWORD *)(a4 + 16) = hWnd;
    sub_180104584(a4, hWnd);
    SetForegroundWindow(hWnd);
    DlgItem = GetDlgItem(hWnd, 12298);
    SetFocus(DlgItem);
    sub_18010441C((LPDROPTARGET)a4, hWnd);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v24, &stru_18064AB40, v25, 1u, (PEVENT_DATA_DESCRIPTOR)v30);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v28 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v28, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !(unsigned int)sub_18028DA6C(v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          return 1LL;
        dword_18070698C = 0;
        goto LABEL_27;
      }
      v27 = 1LL;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 9u:
            return 1LL;
          case 0x3000u:
            sub_18028C76C(WindowLongPtrW);
            break;
          case 0x300Au:
            v17 = (unsigned __int64)a3 >> 16;
            if ( (unsigned __int16)v17 == 1 )
            {
              sub_180104DC4(hWnd);
            }
            else
            {
              if ( (unsigned __int16)v17 == 3 )
              {
                v18 = 1LL;
                goto LABEL_17;
              }
              v18 = (unsigned int)(unsigned __int16)v17 - 4;
              if ( (unsigned __int16)v17 == 4 )
              {
LABEL_17:
                sub_180104260(v18);
                return 1LL;
              }
              if ( (unsigned __int16)v17 != 5 && (unsigned __int16)v17 != 9 )
                return 1LL;
              sub_180104744(hWnd);
            }
            break;
          default:
            return 0LL;
        }
LABEL_27:
        if ( hEvent )
          SetEvent(hEvent);
        return 1LL;
      }
      v27 = 0LL;
    }
    sub_18028D2C0(v9, v27);
    return 1LL;
  }
  v14 = v13 - 39;
  if ( v14 )
  {
    v15 = v14 - 482;
    if ( !v15 )
    {
      sub_18028CDD4(WindowLongPtrW);
      sub_180104D18(v9, hWnd);
      return 0LL;
    }
    if ( v15 != 31974 )
      return 0LL;
    v19 = GetDlgItem(hWnd, 12298);
    Window = GetWindow(v19, 5u);
    SHAutoComplete(Window, 0x17u);
    return 1LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  return *(_QWORD *)(v9 + 80);
}
