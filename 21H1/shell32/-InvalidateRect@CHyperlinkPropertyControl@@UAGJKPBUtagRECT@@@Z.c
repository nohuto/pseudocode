/*
 * XREFs of ?InvalidateRect@CHyperlinkPropertyControl@@UAGJKPBUtagRECT@@@Z @ 0x69B0D6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHyperlinkPropertyControl::InvalidateRect(CHyperlinkPropertyControl *this, unsigned int a2, RECT *lpRect)
{
  HWND v3; // eax

  v3 = (HWND)*((_DWORD *)this - 36);
  if ( v3 )
    InvalidateRect(v3, lpRect, 1);
  return 0;
}
