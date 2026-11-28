/*
 * XREFs of sub_180429B34 @ 0x180429B34
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

int __fastcall sub_180429B34(__int64 a1, HWND a2)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = GetClientRect(a2, &Rect);
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 )
    return sub_18042A11C(a1, 14LL, 14LL);
  return result;
}
