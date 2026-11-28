/*
 * XREFs of __DrawFrame@20 @ 0x69A160F9
 * Callers:
 *     _WndPreviewPaint@8 @ 0x69A15C76 (_WndPreviewPaint@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _DrawFrame(HDC hdc, RECT *lprcSrc, int w, int h)
{
  HBRUSH SysColorBrush; // eax
  HGDIOBJ v6; // ebx
  int v8; // [esp-Ch] [ebp-38h]
  int v9; // [esp-8h] [ebp-34h]
  tagRECT rcDst; // [esp+14h] [ebp-18h] BYREF

  CopyRect(&rcDst, lprcSrc);
  SysColorBrush = GetSysColorBrush(10);
  v6 = SelectObject(hdc, SysColorBrush);
  PatBlt(hdc, rcDst.left, rcDst.top, w, rcDst.bottom - rcDst.top, 0xF00021u);
  v8 = rcDst.right - (w + rcDst.left);
  rcDst.left += w;
  PatBlt(hdc, rcDst.left, rcDst.top, v8, h, 0xF00021u);
  v9 = rcDst.bottom - (h + rcDst.top);
  rcDst.top += h;
  rcDst.right -= w;
  PatBlt(hdc, rcDst.right, rcDst.top, w, v9, 0xF00021u);
  rcDst.bottom -= h;
  PatBlt(hdc, rcDst.left, rcDst.bottom, rcDst.right - rcDst.left, h, 0xF00021u);
  SelectObject(hdc, v6);
  return CopyRect(lprcSrc, &rcDst);
}
