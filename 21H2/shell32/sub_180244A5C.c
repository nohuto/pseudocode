/*
 * XREFs of sub_180244A5C @ 0x180244A5C
 * Callers:
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180242934 @ 0x180242934 (sub_180242934.c)
 *     sub_180244B40 @ 0x180244B40 (sub_180244B40.c)
 */

int __fastcall sub_180244A5C(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  __int64 v5; // rax
  __int64 v6; // rbp
  HWND v7; // rdi
  HWND v8; // rax
  WCHAR String[64]; // [rsp+30h] [rbp-A8h] BYREF

  DlgItem = GetDlgItem(a2, 28677);
  v5 = sub_180242934(DlgItem, a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = GetDlgItem(a2, 28679);
    LODWORD(v5) = GetWindowTextW(v7, String, 64);
    if ( (_DWORD)v5 )
    {
      v8 = GetDlgItem(a2, 1);
      LODWORD(v5) = sub_180244B40(a1, String, v6 + 136, v8, v7, 0);
    }
  }
  return v5;
}
