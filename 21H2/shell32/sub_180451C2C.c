/*
 * XREFs of sub_180451C2C @ 0x180451C2C
 * Callers:
 *     sub_180451F8C @ 0x180451F8C (sub_180451F8C.c)
 *     sub_180452050 @ 0x180452050 (sub_180452050.c)
 *     sub_180452444 @ 0x180452444 (sub_180452444.c)
 *     sub_1804537C0 @ 0x1804537C0 (sub_1804537C0.c)
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180451C2C(__int64 a1, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi
  LPARAM lParam[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(*(HWND *)(a1 + 872), 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    {
      memset(lParam, 0, 0x48uLL);
      LODWORD(lParam[0]) = 128;
      if ( SendMessageW(v5, 0x120Bu, v2, (LPARAM)lParam) )
        return HIDWORD(lParam[5]);
    }
  }
  return v3;
}
