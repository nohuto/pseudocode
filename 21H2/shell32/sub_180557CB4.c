/*
 * XREFs of sub_180557CB4 @ 0x180557CB4
 * Callers:
 *     sub_180557A50 @ 0x180557A50 (sub_180557A50.c)
 * Callees:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180557CB4(__int64 a1, HWND a2)
{
  HWND *v2; // rdi
  WNDCLASSW WndClass; // [rsp+60h] [rbp-78h] BYREF

  v2 = (HWND *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)&WndClass.style = 0LL;
    WndClass.cbClsExtra = 0;
    WndClass.hIcon = 0LL;
    WndClass.lpszMenuName = 0LL;
    WndClass.lpfnWndProc = (WNDPROC)sub_18004BE20;
    WndClass.cbWndExtra = 8;
    WndClass.hInstance = hInstance;
    WndClass.hbrBackground = (HBRUSH)5;
    WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.lpszClassName = L"MenuSite";
    RegisterClassW(&WndClass);
    *v2 = sub_1800191C8(
            L"MenuSite",
            0LL,
            0x50000000u,
            0,
            0,
            0,
            0,
            a2,
            0LL,
            hInstance,
            (LPVOID)((a1 + 56) & -(__int64)(a1 != 0)));
  }
}
