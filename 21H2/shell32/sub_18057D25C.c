/*
 * XREFs of sub_18057D25C @ 0x18057D25C
 * Callers:
 *     sub_18029FD0C @ 0x18029FD0C (sub_18029FD0C.c)
 *     sub_1803F974C @ 0x1803F974C (sub_1803F974C.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 */

HWND __fastcall sub_18057D25C(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = hInstance;
  ulCookie = 0LL;
  if ( !sub_180077000(&ulCookie) )
    return 0LL;
  if ( hActCtx[0] != (HANDLE)-3LL )
    sub_180076FBC();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return DialogParamW;
}
