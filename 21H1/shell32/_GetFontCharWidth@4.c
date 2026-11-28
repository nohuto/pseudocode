/*
 * XREFs of _GetFontCharWidth@4 @ 0x6995265E
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __thiscall GetFontCharWidth(HGDIOBJ h)
{
  LONG v1; // edi
  HDC DC; // eax
  HDC v4; // esi
  HGDIOBJ v5; // ebx
  tagRECT rc; // [esp+Ch] [ebp-24h] BYREF
  tagRECT v8; // [esp+1Ch] [ebp-14h] BYREF

  v1 = 8;
  DC = GetDC(0);
  v4 = DC;
  if ( DC )
  {
    v5 = SelectObject(DC, h);
    if ( v5 )
    {
      memset(&rc, 0, sizeof(rc));
      DrawTextW(v4, L"0", 1, &rc, 0x400u);
      memset(&v8, 0, sizeof(v8));
      DrawTextW(v4, L"m", 1, &v8, 0x400u);
      v1 = (rc.right + v8.right - v8.left - rc.left) / 2;
      SelectObject(v4, v5);
    }
    ReleaseDC(0, v4);
  }
  return v1;
}
