/*
 * XREFs of sub_18035A93C @ 0x18035A93C
 * Callers:
 *     sub_18035A798 @ 0x18035A798 (sub_18035A798.c)
 *     sub_18035BA00 @ 0x18035BA00 (sub_18035BA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

LRESULT __fastcall sub_18035A93C(__int64 a1, LPARAM a2)
{
  HWND v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  LPARAM lParam[20]; // [rsp+20h] [rbp-B8h] BYREF

  memset(lParam, 0, 0x98uLL);
  v4 = *(HWND *)(a1 + 88);
  lParam[0] = 0x1100000098LL;
  v5 = SendMessageW(v4, 0x1098u, 0LL, 0LL);
  v6 = *(HWND *)(a1 + 88);
  HIDWORD(lParam[4]) = v5;
  lParam[1] = a2;
  return SendMessageW(v6, 0x1091u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)lParam);
}
