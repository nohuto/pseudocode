/*
 * XREFs of sub_1800191C8 @ 0x1800191C8
 * Callers:
 *     sub_180018D30 @ 0x180018D30 (sub_180018D30.c)
 *     sub_1802D8E5C @ 0x1802D8E5C (sub_1802D8E5C.c)
 *     sub_18035C1A4 @ 0x18035C1A4 (sub_18035C1A4.c)
 *     sub_1803A9A50 @ 0x1803A9A50 (sub_1803A9A50.c)
 *     sub_180471C24 @ 0x180471C24 (sub_180471C24.c)
 *     sub_180557CB4 @ 0x180557CB4 (sub_180557CB4.c)
 *     sub_18055C3AC @ 0x18055C3AC (sub_18055C3AC.c)
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 */

HWND __fastcall sub_1800191C8(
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
             0,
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
