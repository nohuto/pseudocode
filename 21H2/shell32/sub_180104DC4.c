/*
 * XREFs of sub_180104DC4 @ 0x180104DC4
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     sub_1801047B4 @ 0x1801047B4 (sub_1801047B4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180104DC4(HWND hWnd)
{
  HWND DlgItem; // rbx
  unsigned __int64 v3; // rax
  WPARAM v4; // rdi
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  DlgItem = GetDlgItem(hWnd, 12298);
  LODWORD(v3) = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( (v3 & 0x80000000) == 0LL )
  {
    v4 = (int)v3;
    v3 = SendMessageW(DlgItem, 0x149u, (int)v3, 0LL);
    if ( v3 < 0x104 )
    {
      SendMessageW(DlgItem, 0x148u, v4, (LPARAM)lParam);
      LODWORD(v3) = sub_1801047B4(hWnd, lParam);
    }
  }
  return v3;
}
