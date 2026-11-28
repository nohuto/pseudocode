/*
 * XREFs of sub_18040E63C @ 0x18040E63C
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18040E63C(__int64 a1, HWND a2)
{
  BOOL v4; // eax
  unsigned int v5; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&xmmword_18067D360);
  v4 = MapDialogRect(a2, &Rect);
  *(_DWORD *)(a1 + 128) = Rect.left;
  *(_DWORD *)(a1 + 132) = Rect.top;
  v5 = v4;
  *(_DWORD *)(a1 + 136) = Rect.bottom;
  *(_QWORD *)(a1 + 160) = SendMessageW(a2, 0x31u, 0LL, 0LL);
  return v5;
}
