/*
 * XREFs of sub_1805732E0 @ 0x1805732E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18056CCB8 @ 0x18056CCB8 (sub_18056CCB8.c)
 */

int __fastcall sub_1805732E0(__int64 a1, UINT a2, WPARAM a3, int a4)
{
  HWND v4; // rbx
  int result; // eax
  HWND v9; // rax
  HWND v10; // rdi
  POINT pt; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(HWND *)(a1 - 144);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  if ( !v4 )
    v4 = *(HWND *)(a1 - 136);
  GetWindowRect(v4, &Rect);
  result = PtInRect(&Rect, pt);
  if ( result )
  {
    sub_18056CCB8(a1);
    MapWindowPoints(0LL, v4, &pt, 1u);
    v9 = ChildWindowFromPoint(v4, pt);
    v10 = v9;
    if ( v9 )
      MapWindowPoints(v4, v9, &pt, 1u);
    else
      v10 = v4;
    return SendMessageW(v10, a2, a3, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
  return result;
}
