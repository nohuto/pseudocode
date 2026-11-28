/*
 * XREFs of sub_1803558D4 @ 0x1803558D4
 * Callers:
 *     sub_180355D70 @ 0x180355D70 (sub_180355D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_1803558D4(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  HWND v7; // rcx
  int lParam; // [rsp+20h] [rbp-38h] BYREF
  int lParam_4; // [rsp+24h] [rbp-34h]
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  sub_180354AD0(a1, &lParam);
  if ( lParam != lParam_4 )
  {
    sub_1803539B8(a1);
    v7 = *(HWND *)(a1 + 352);
    lParam = a2;
    lParam_4 = a3;
    v11[0] = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v11[1] = v11[0];
    sub_180357834(a1, v11);
    return 1;
  }
  return v6;
}
