/*
 * XREFs of sub_180559690 @ 0x180559690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LONG __fastcall sub_180559690(__int64 a1)
{
  int left; // r8d
  bool v3; // zf
  LONG result; // eax
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 88) )
  {
    GetClientRect(*(HWND *)(a1 + 48), &Rect);
    if ( *(_DWORD *)(a1 + 216) )
    {
      left = Rect.left;
    }
    else
    {
      left = Rect.left + *(_DWORD *)(a1 + 220);
      v3 = (*(_BYTE *)(a1 + 252) & 2) == 0;
      Rect.left = left;
      if ( !v3 )
        Rect.left = ++left;
    }
    SetWindowPos(*(HWND *)(a1 + 88), 0LL, left, Rect.top, Rect.right - left, Rect.bottom - Rect.top, 0x34u);
    Rect.right = Rect.left;
    result = Rect.left - *(_DWORD *)(a1 + 220);
    Rect.left = result;
    if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
      return InvalidateRect(*(HWND *)(a1 + 48), &Rect, 1);
  }
  return result;
}
