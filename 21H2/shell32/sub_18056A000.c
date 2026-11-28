/*
 * XREFs of sub_18056A000 @ 0x18056A000
 * Callers:
 *     sub_18004EB20 @ 0x18004EB20 (sub_18004EB20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055D7D0 @ 0x18055D7D0 (sub_18055D7D0.c)
 */

HWND __fastcall sub_18056A000(__int64 a1)
{
  HWND result; // rax
  HWND v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = GetParent(*(HWND *)(a1 + 16));
  v3 = result;
  if ( result )
  {
    result = GetDesktopWindow();
    if ( result != v3 )
    {
      Rect = 0LL;
      GetWindowRect(v3, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      return (HWND)sub_18055D7D0(*(_QWORD *)(a1 + 40) + 96LL, (__int128 *)&Rect.left);
    }
  }
  return result;
}
