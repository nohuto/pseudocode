/*
 * XREFs of sub_18035C1A4 @ 0x18035C1A4
 * Callers:
 *     sub_18035BA00 @ 0x18035BA00 (sub_18035BA00.c)
 * Callees:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_18035C1A4(__int64 a1, UINT a2)
{
  HWND v3; // rbx
  LRESULT v4; // rax
  tagRECT Rect; // [rsp+60h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+70h] [rbp-218h] BYREF

  LoadStringW(hInstance, a2, Buffer, 255);
  ShowWindow(*(HWND *)(a1 + 88), 0);
  GetWindowRect(*(HWND *)(a1 + 88), &Rect);
  MapWindowPoints(0LL, *(HWND *)(a1 + 80), (LPPOINT)&Rect, 2u);
  v3 = sub_1800191C8(
         L"Static",
         Buffer,
         0x50000000u,
         Rect.left,
         Rect.top,
         Rect.right - Rect.left,
         Rect.bottom - Rect.top,
         *(HWND *)(a1 + 80),
         (HMENU)0xFFFFFFFFFFFFFFFFLL,
         hInstance,
         0LL);
  v4 = SendMessageW(*(HWND *)(a1 + 80), 0x31u, 0LL, 0LL);
  return SendMessageW(v3, 0x30u, v4, 0LL);
}
