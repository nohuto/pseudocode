/*
 * XREFs of sub_180429354 @ 0x180429354
 * Callers:
 *     sub_180013D10 @ 0x180013D10 (sub_180013D10.c)
 *     sub_18001E400 @ 0x18001E400 (sub_18001E400.c)
 *     sub_180428FB0 @ 0x180428FB0 (sub_180428FB0.c)
 *     sub_180429020 @ 0x180429020 (sub_180429020.c)
 *     sub_180429F44 @ 0x180429F44 (sub_180429F44.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180429354(HWND *a1)
{
  HWND v2; // rcx
  LONG WindowLongW; // eax
  HWND v4; // rax
  HWND v5; // rcx
  LRESULT v6; // rax
  LPARAM lParam[10]; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v8[2]; // [rsp+B0h] [rbp+37h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = a1[14];
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      GetClientRect(a1[14], &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !a1[16]
        && (*((unsigned int (__fastcall **)(HWND *))*a1 + 18))(a1) )
      {
        v8[0] = 8;
        v8[1] = 1;
        sub_18010E75C((__int64)v8);
        WindowLongW = GetWindowLongW(a1[14], -20);
        v4 = sub_180076EC0(
               (WindowLongW & 0x400000) != 0 ? 4718632 : 524328,
               L"tooltips_class32",
               0LL,
               0x80000102,
               0,
               0,
               0,
               0,
               a1[14],
               0LL,
               hInstance,
               0LL);
        a1[16] = v4;
        if ( v4 )
        {
          memset(lParam, 0, 0x48uLL);
          v5 = a1[14];
          lParam[6] = -1LL;
          lParam[1] = (LPARAM)v5;
          lParam[0] = 0x11000000048LL;
          GetClientRect(v5, (LPRECT)&lParam[3]);
          SendMessageW(a1[16], 0x432u, 0LL, (LPARAM)lParam);
          v6 = sub_180012FF4((__int64)a1);
          SendMessageW(a1[16], 0x30u, v6, 0LL);
          SendMessageW(a1[16], 0x418u, 0LL, 400LL);
        }
      }
    }
  }
}
