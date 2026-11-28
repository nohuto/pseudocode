/*
 * XREFs of sub_180074450 @ 0x180074450
 * Callers:
 *     sub_180073FA0 @ 0x180073FA0 (sub_180073FA0.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180074450(LPVOID a1, HWND a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  signed int LastError; // eax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-19h] BYREF

  v2 = 0;
  WndClass.lpfnWndProc = (WNDPROC)sub_180057AF0;
  WndClass.hInstance = hInstance;
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  GetClientRect(a2, &Rect);
  v5 = sub_180076EC0(
         0x10000u,
         L"DUIViewWndClassName",
         0LL,
         0x42000000u,
         Rect.left,
         Rect.top,
         Rect.right,
         Rect.bottom,
         a2,
         0LL,
         hInstance,
         a1);
  *((_QWORD *)a1 + 11) = v5;
  if ( !v5 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
