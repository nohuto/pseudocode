/*
 * XREFs of sub_1803127D8 @ 0x1803127D8
 * Callers:
 *     sub_18031294C @ 0x18031294C (sub_18031294C.c)
 *     sub_180312AD4 @ 0x180312AD4 (sub_180312AD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803127D8(__int64 a1, HDC a2, tagRECT *a3, COLORREF a4, int iStateId)
{
  HRESULT ThemeBackgroundContentRect; // esi
  void *v9; // rcx
  HPEN Pen; // rdi
  HGDIOBJ v11; // rbx
  HGDIOBJ StockObject; // rax
  tagRECT rc; // [rsp+30h] [rbp-58h] BYREF
  tagRECT pRect; // [rsp+40h] [rbp-48h] BYREF

  rc = *a3;
  ThemeBackgroundContentRect = 0;
  InflateRect(&rc, -1, -1);
  v9 = *(void **)(a1 + 48);
  if ( v9 )
  {
    ThemeBackgroundContentRect = GetThemeBackgroundContentRect(v9, a2, 11, iStateId, &rc, &pRect);
    if ( ThemeBackgroundContentRect >= 0 )
      return (unsigned int)DrawThemeBackground(*(HTHEME *)(a1 + 48), a2, 11, iStateId, &pRect, 0LL);
  }
  else
  {
    Pen = CreatePen(0, 1, a4);
    v11 = SelectObject(a2, Pen);
    StockObject = GetStockObject(5);
    SelectObject(a2, StockObject);
    Rectangle(a2, rc.left, rc.top, rc.right, rc.bottom);
    SelectObject(a2, v11);
    DeleteObject(Pen);
  }
  return (unsigned int)ThemeBackgroundContentRect;
}
