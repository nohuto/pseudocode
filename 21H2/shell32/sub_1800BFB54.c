/*
 * XREFs of sub_1800BFB54 @ 0x1800BFB54
 * Callers:
 *     sub_180076A68 @ 0x180076A68 (sub_180076A68.c)
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 * Callees:
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1800BFB54(__int64 a1)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 888) & 0x1000) == 0 )
  {
    GetClientRect(*(HWND *)(a1 + 872), &Rect);
    if ( Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (GetWindowLongW(*(HWND *)(a1 + 872), -16) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a1 + 888) |= 0x1000u;
      sub_1800BE038(*(IUnknown **)(a1 + 8), (__int64)L"ViewPaintDone", 1u, 0);
    }
  }
}
