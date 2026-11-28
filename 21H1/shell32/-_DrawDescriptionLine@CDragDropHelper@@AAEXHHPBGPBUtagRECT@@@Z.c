/*
 * XREFs of ?_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z @ 0x69A90657
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AAEXHPBG00PAUtagRECT@@11@Z @ 0x69A906E0 (-_DrawDescriptionLineComp@CDragDropHelper@@AAEXHPBG00PAUtagRECT@@11@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AAEXABUtagRECT@@@Z @ 0x69A8F00A (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AAEXABUtagRECT@@@Z.c)
 */

void __thiscall CDragDropHelper::_DrawDescriptionLine(
        CDragDropHelper *this,
        int iPartId,
        int iStateId,
        LPCWSTR pszText,
        const struct tagRECT *a5)
{
  tagRECT pRect; // [esp+14h] [ebp-1Ch] BYREF
  POINT pPoint; // [esp+24h] [ebp-Ch] BYREF

  pPoint.x = 0;
  pPoint.y = 0;
  GetThemePosition(*((HTHEME *)this + 28), iPartId, iStateId, 3401, &pPoint);
  pRect = *a5;
  pRect.top += pPoint.y;
  DrawThemeTextEx(*((HTHEME *)this + 28), *((HDC *)this + 18), iPartId, iStateId, pszText, -1, 0, &pRect, 0);
  CDragDropHelper::MakeRectOpaqueOnBitmap(this, &pRect);
}
