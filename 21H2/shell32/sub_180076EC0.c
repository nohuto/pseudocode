/*
 * XREFs of sub_180076EC0 @ 0x180076EC0
 * Callers:
 *     sub_180018FD4 @ 0x180018FD4 (sub_180018FD4.c)
 *     SHELL32_200 @ 0x1800381D0 (SHELL32_200.c)
 *     sub_1800596D0 @ 0x1800596D0 (sub_1800596D0.c)
 *     sub_180074450 @ 0x180074450 (sub_180074450.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_1800E1050 @ 0x1800E1050 (sub_1800E1050.c)
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 *     sub_1800EA9E0 @ 0x1800EA9E0 (sub_1800EA9E0.c)
 *     sub_1801E69E0 @ 0x1801E69E0 (sub_1801E69E0.c)
 *     sub_1801FDD04 @ 0x1801FDD04 (sub_1801FDD04.c)
 *     sub_180237408 @ 0x180237408 (sub_180237408.c)
 *     sub_18024007C @ 0x18024007C (sub_18024007C.c)
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_18029EB90 @ 0x18029EB90 (sub_18029EB90.c)
 *     sub_180312514 @ 0x180312514 (sub_180312514.c)
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 *     sub_180314720 @ 0x180314720 (sub_180314720.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 *     sub_18033D34C @ 0x18033D34C (sub_18033D34C.c)
 *     sub_180352DE4 @ 0x180352DE4 (sub_180352DE4.c)
 *     sub_180358690 @ 0x180358690 (sub_180358690.c)
 *     sub_1803CDE58 @ 0x1803CDE58 (sub_1803CDE58.c)
 *     sub_1803DEF6C @ 0x1803DEF6C (sub_1803DEF6C.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_1803E98C0 @ 0x1803E98C0 (sub_1803E98C0.c)
 *     sub_1803EF6D4 @ 0x1803EF6D4 (sub_1803EF6D4.c)
 *     sub_18040E79C @ 0x18040E79C (sub_18040E79C.c)
 *     sub_180429198 @ 0x180429198 (sub_180429198.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 *     sub_180471C24 @ 0x180471C24 (sub_180471C24.c)
 *     sub_180473638 @ 0x180473638 (sub_180473638.c)
 *     sub_180484F80 @ 0x180484F80 (sub_180484F80.c)
 *     sub_1804D9708 @ 0x1804D9708 (sub_1804D9708.c)
 *     sub_1804F078C @ 0x1804F078C (sub_1804F078C.c)
 *     sub_18055FC24 @ 0x18055FC24 (sub_18055FC24.c)
 *     sub_180561CB0 @ 0x180561CB0 (sub_180561CB0.c)
 *     sub_180561D40 @ 0x180561D40 (sub_180561D40.c)
 *     sub_1805668EC @ 0x1805668EC (sub_1805668EC.c)
 *     sub_180574A3C @ 0x180574A3C (sub_180574A3C.c)
 *     sub_180575BB0 @ 0x180575BB0 (sub_180575BB0.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 */

HWND __fastcall sub_180076EC0(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !(unsigned int)sub_180077000(ulCookie) )
    return 0LL;
  if ( hActCtx != (HANDLE)-3LL )
    sub_180076FBC();
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return Window;
}
