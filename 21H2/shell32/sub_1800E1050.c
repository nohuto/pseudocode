/*
 * XREFs of sub_1800E1050 @ 0x1800E1050
 * Callers:
 *     sub_1800E1030 @ 0x1800E1030 (sub_1800E1030.c)
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800E52E0 @ 0x1800E52E0 (sub_1800E52E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1800E1050(LPVOID a1)
{
  HWND v2; // rcx
  HCURSOR CursorW; // rax
  HWND v4; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-9h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 160);
  if ( (*((_BYTE *)a1 + 1256) & 1) != 0 )
  {
    if ( !v2 )
    {
      *(&WndClass.style + 1) = 0;
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0LL;
      WndClass.lpszMenuName = 0LL;
      WndClass.lpfnWndProc = (WNDPROC)sub_1800E1C80;
      WndClass.hInstance = hInstance;
      WndClass.cbWndExtra = 8;
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = CursorW;
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)a1 + 16);
      v4 = sub_180076EC0(
             0x8Cu,
             L"Auto-Suggest Dropdown",
             L"Internet Explorer",
             0x82800000,
             0,
             0,
             100,
             *((_DWORD *)a1 + 341),
             0LL,
             0LL,
             hInstance,
             a1);
      *((_QWORD *)a1 + 160) = v4;
      if ( v4 )
        *((_DWORD *)a1 + 313) &= ~4u;
      else
        sub_1800E52E0(a1);
    }
  }
  else if ( v2 )
  {
    if ( *((_QWORD *)a1 + 161) )
    {
      DestroyWindow(*((HWND *)a1 + 161));
      v2 = (HWND)*((_QWORD *)a1 + 160);
    }
    DestroyWindow(v2);
  }
}
