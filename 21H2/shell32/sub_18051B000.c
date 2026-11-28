/*
 * XREFs of sub_18051B000 @ 0x18051B000
 * Callers:
 *     sub_18051B1B0 @ 0x18051B1B0 (sub_18051B1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18051B000(__int64 a1)
{
  WCHAR pszBuf[56]; // [rsp+20h] [rbp-88h] BYREF

  StrFormatByteSizeW(*(_QWORD *)(a1 + 16), pszBuf, 0x32u);
  SetDlgItemTextW(*(HWND *)(a1 + 8), 34661, pszBuf);
  return 0LL;
}
