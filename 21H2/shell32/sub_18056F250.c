/*
 * XREFs of sub_18056F250 @ 0x18056F250
 * Callers:
 *     sub_180572E00 @ 0x180572E00 (sub_180572E00.c)
 *     sub_1805742A0 @ 0x1805742A0 (sub_1805742A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055D7D0 @ 0x18055D7D0 (sub_18055D7D0.c)
 */

HWND __fastcall sub_18056F250(__int64 a1)
{
  HWND v2; // rcx
  HWND result; // rax
  HWND v4; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 - 144);
  if ( !v2 )
    v2 = *(HWND *)(a1 - 136);
  result = GetParent(v2);
  v4 = result;
  if ( result )
  {
    result = GetDesktopWindow();
    if ( result != v4 )
    {
      Rect = 0LL;
      GetClientRect(v4, &Rect);
      return (HWND)sub_18055D7D0(*(_QWORD *)(a1 + 40) + 96LL, (__int128 *)&Rect.left);
    }
  }
  return result;
}
