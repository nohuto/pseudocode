/*
 * XREFs of ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z @ 0x69A90657 (-_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z @ 0x69A90721 (-_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A9079C (-_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED (-_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90F9F (-_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A913ED (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 */

void __thiscall CDragDropHelper::_DrawDefaultImageAndDescription(CDragDropHelper *this)
{
  int v2; // ebx
  UINT v3; // edi
  int v4; // [esp-4h] [ebp-25Ch]
  int iPartId; // [esp+10h] [ebp-248h]
  bool v6; // [esp+17h] [ebp-241h]
  RECT pBoundingRect; // [esp+18h] [ebp-240h] BYREF
  RECT pRect; // [esp+28h] [ebp-230h] BYREF
  tagRECT pExtentRect; // [esp+38h] [ebp-220h] BYREF
  WCHAR Buffer[262]; // [esp+48h] [ebp-210h] BYREF

  v2 = -1;
  iPartId = 4;
  switch ( *((_DWORD *)this + 26) )
  {
    case 1:
      v4 = 6;
      goto LABEL_9;
    case 2:
      v4 = 2;
LABEL_9:
      v2 = v4;
      break;
    case 3:
      v2 = 1;
      break;
    case 4:
      v2 = 4;
      break;
  }
  memset(&pRect, 0, sizeof(pRect));
  v6 = 0;
  if ( v2 != -1 )
    v6 = CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
  if ( (*((_DWORD *)this + 29) || (*((_BYTE *)this + 132) & 1) != 0) && *((_DWORD *)this + 30) )
  {
    switch ( *((_DWORD *)this + 26) )
    {
      case 2:
        v3 = 4145;
        iPartId = 2;
        break;
      case 3:
        v3 = 4146;
        iPartId = 1;
        break;
      case 4:
        v3 = 4149;
        break;
      default:
        goto LABEL_23;
    }
    if ( CDragDropHelper::_GetTextRect(this, &pBoundingRect) >= 0 )
    {
      LoadStringW(g_hinst, v3, Buffer, 260);
      memset(&pExtentRect, 0, sizeof(pExtentRect));
      GetThemeTextExtent(
        *((HTHEME *)this + 28),
        *((HDC *)this + 18),
        iPartId,
        1,
        Buffer,
        -1,
        0,
        &pBoundingRect,
        &pExtentRect);
      pExtentRect.top = pBoundingRect.top;
      pExtentRect.bottom = pBoundingRect.bottom;
      CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawTooltipBg(this, &pRect, &pExtentRect, pExtentRect.right - pExtentRect.left);
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, Buffer, &pExtentRect);
    }
  }
LABEL_23:
  if ( v6 )
    DrawThemeBackground(*((HTHEME *)this + 28), *((HDC *)this + 18), v2, 0, &pRect, 0);
}
