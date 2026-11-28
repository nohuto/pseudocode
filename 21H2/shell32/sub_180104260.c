/*
 * XREFs of sub_180104260 @ 0x180104260
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     sub_1800479C0 @ 0x1800479C0 (sub_1800479C0.c)
 */

int __fastcall sub_180104260(LPARAM lParam)
{
  LPARAM v1; // rdi
  HWND DefaultIMEWnd; // rax
  HWND v3; // rbx

  v1 = (unsigned int)lParam;
  LODWORD(DefaultIMEWnd) = sub_1800479C0();
  if ( (_DWORD)DefaultIMEWnd )
  {
    DefaultIMEWnd = ImmGetDefaultIMEWnd(0LL);
    v3 = DefaultIMEWnd;
    if ( DefaultIMEWnd )
    {
      LODWORD(DefaultIMEWnd) = dword_180707474;
      if ( dword_180707474
        || (LODWORD(DefaultIMEWnd) = RegisterWindowMessageW(L"MSIMEModeBias"),
            (dword_180707474 = (unsigned int)DefaultIMEWnd) != 0) )
      {
        LODWORD(DefaultIMEWnd) = PostMessageW(v3, (UINT)DefaultIMEWnd, 1uLL, v1);
      }
    }
  }
  return (int)DefaultIMEWnd;
}
