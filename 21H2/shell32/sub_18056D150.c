/*
 * XREFs of sub_18056D150 @ 0x18056D150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_18056D150(__int64 a1, UINT a2, WPARAM a3, int a4)
{
  HWND v6; // rcx
  int result; // eax
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  pt.x = (__int16)a4;
  v6 = *(HWND *)(a1 + 16);
  pt.y = SHIWORD(a4);
  GetWindowRect(v6, &Rect);
  result = PtInRect(&Rect, pt);
  if ( result )
  {
    ScreenToClient(*(HWND *)(a1 + 16), &pt);
    return SendMessageW(*(HWND *)(a1 + 16), a2, a3, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
  return result;
}
