/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStringsFromFormat@@YGJPBGPAPBG1PAPAG@Z @ 0x69A5DEE1 (-GetStringsFromFormat@@YGJPBGPAPBG1PAPAG@Z.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z @ 0x69A90657 (-_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z.c)
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AAEXHPBG00PAUtagRECT@@11@Z @ 0x69A906E0 (-_DrawDescriptionLineComp@CDragDropHelper@@AAEXHPBG00PAUtagRECT@@11@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z @ 0x69A90721 (-_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A9079C (-_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED (-_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90F9F (-_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AAEHW4DROPIMAGETYPE@@@Z @ 0x69A91377 (-_MapDropImageTypeToThemePart@CDragDropHelper@@AAEHW4DROPIMAGETYPE@@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z @ 0x69A91469 (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z.c)
 *     ?_SizeDescriptionLine@CDragDropHelper@@AAEJHPBG00PAUtagRECT@@111@Z @ 0x69A91833 (-_SizeDescriptionLine@CDragDropHelper@@AAEJHPBG00PAUtagRECT@@111@Z.c)
 */

void __thiscall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  int v2; // ebx
  int v3; // edi
  const unsigned __int16 **v4; // [esp+0h] [ebp-78h]
  unsigned __int16 **v5; // [esp+4h] [ebp-74h]
  struct tagRECT v6; // [esp+10h] [ebp-68h] BYREF
  struct tagRECT v7; // [esp+20h] [ebp-58h] BYREF
  HLOCAL hMem; // [esp+30h] [ebp-48h] BYREF
  LPCWSTR pszText; // [esp+34h] [ebp-44h] BYREF
  LPCWSTR v10; // [esp+38h] [ebp-40h] BYREF
  bool v11[4]; // [esp+3Fh] [ebp-39h]
  bool v12; // [esp+43h] [ebp-35h]
  tagRECT pExtentRect; // [esp+44h] [ebp-34h] BYREF
  RECT pRect; // [esp+54h] [ebp-24h] BYREF
  RECT pBoundingRect; // [esp+64h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 35) != 8 )
  {
    v2 = CDragDropHelper::_MapDropImageTypeToThemePart(this, *((enum DROPIMAGETYPE *)this + 35));
    memset(&pRect, 0, sizeof(pRect));
    v12 = CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
    if ( (*((_DWORD *)this + 29) || (*((_BYTE *)this + 132) & 1) != 0)
      && *((_DWORD *)this + 30)
      && CDragDropHelper::_GetTextRect(this, &pBoundingRect) >= 0 )
    {
      SHStripMneumonicW((LPWSTR)this + 332);
      SHStripMneumonicW((LPWSTR)this + 72);
      if ( GetStringsFromFormat(
             (unsigned __int16 **)&pszText,
             (const WCHAR *)this + 72,
             (unsigned __int16 *)&v10,
             (unsigned __int16 **)&hMem,
             v4,
             v5) < 0 )
      {
        v11[0] = 0;
        memset(&pExtentRect, 0, sizeof(pExtentRect));
        GetThemeTextExtent(
          *((HTHEME *)this + 28),
          *((HDC *)this + 18),
          v2,
          2,
          (LPCWSTR)this + 72,
          -1,
          0,
          &pBoundingRect,
          &pExtentRect);
        v3 = pExtentRect.right - pExtentRect.left;
      }
      else
      {
        v11[0] = 1;
        v3 = CDragDropHelper::_SizeDescriptionLine(
               this,
               v2,
               pszText,
               (const unsigned __int16 *)this + 332,
               v10,
               &pBoundingRect,
               &v6,
               &v7,
               &pExtentRect);
      }
      if ( v3 <= pBoundingRect.right - pBoundingRect.left )
        pBoundingRect.right = pBoundingRect.left + v3;
      CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pBoundingRect);
      CDragDropHelper::_SizeDescriptionLine(
        this,
        v2,
        pszText,
        (const unsigned __int16 *)this + 332,
        v10,
        &pBoundingRect,
        &v6,
        &v7,
        &pExtentRect);
      CDragDropHelper::_DrawTooltipBg(this, &pRect, &pBoundingRect, v3);
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pBoundingRect, v11[0], &v6, &v7, &pExtentRect);
      if ( v11[0] )
      {
        CDragDropHelper::_DrawDescriptionLineComp(this, v2, pszText, (LPCWSTR)this + 332, v10, &v6, &v7, &pExtentRect);
        LocalFree(hMem);
      }
      else
      {
        CDragDropHelper::_DrawDescriptionLine(this, v2, 1, (LPCWSTR)this + 72, &pBoundingRect);
      }
    }
    if ( v12 )
      DrawThemeBackground(*((HTHEME *)this + 28), *((HDC *)this + 18), v2, 0, &pRect, 0);
  }
}
