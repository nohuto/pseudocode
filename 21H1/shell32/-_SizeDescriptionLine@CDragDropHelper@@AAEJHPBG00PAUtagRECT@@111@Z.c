/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AAEJHPBG00PAUtagRECT@@111@Z @ 0x69A91833
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __thiscall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int iPartId,
        LPCWSTR pszText,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        LPCRECT pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  LONG v9; // eax
  LONG right; // ecx
  LONG v11; // ecx
  LONG v12; // eax
  LONG v13; // ecx
  LONG v14; // eax
  LONG v15; // ecx
  LONG v16; // esi
  LONG left; // [esp+Ch] [ebp-34h]
  LONG v20; // [esp+28h] [ebp-18h]
  LONG v21; // [esp+28h] [ebp-18h]
  tagRECT pExtentRect; // [esp+2Ch] [ebp-14h] BYREF

  memset(&pExtentRect, 0, sizeof(pExtentRect));
  left = pBoundingRect->left;
  GetThemeTextExtent(
    *((HTHEME *)this + 28),
    *((HDC *)this + 18),
    iPartId,
    1,
    pszText,
    -1,
    0,
    pBoundingRect,
    &pExtentRect);
  v20 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v9 = pExtentRect.right + pBoundingRect->left - pExtentRect.left;
  a7->right = v9;
  pBoundingRect->left = v9;
  GetThemeTextExtent(*((HTHEME *)this + 28), *((HDC *)this + 18), iPartId, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v21 = pExtentRect.right - pExtentRect.left + v20;
  *a8 = *pBoundingRect;
  v11 = pBoundingRect->left - pExtentRect.left + right;
  a8->right = v11;
  v12 = pBoundingRect->right;
  if ( v11 > v12 )
  {
    a8->right = v12;
    v11 = v12;
  }
  pBoundingRect->left = v11;
  GetThemeTextExtent(*((HTHEME *)this + 28), *((HDC *)this + 18), iPartId, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v13 = pExtentRect.right;
  v14 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v15 = pBoundingRect->left - pExtentRect.left + v13;
  a9->right = v15;
  v16 = pBoundingRect->right;
  if ( v15 > v16 )
    a9->right = v16;
  pBoundingRect->left = left;
  return v14 + v21;
}
