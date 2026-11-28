/*
 * XREFs of sub_180566A40 @ 0x180566A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180566A40(__int64 a1)
{
  BOOL result; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 88) )
  {
    GetClientRect(*(HWND *)(a1 + 48), &Rect);
    return SetWindowPos(
             *(HWND *)(a1 + 88),
             0LL,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             0x14u);
  }
  return result;
}
