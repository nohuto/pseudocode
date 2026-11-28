/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED (-_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90EE1 (-_GetImageBackgroundRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 *     ?_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z @ 0x69A90F43 (-_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90F9F (-_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 */

void __thiscall CDragDropHelper::_ComputeFinalSize(CDragDropHelper *this)
{
  RECT v2; // [esp+Ch] [ebp-44h] BYREF
  RECT v3; // [esp+1Ch] [ebp-34h] BYREF
  RECT rcSrc2; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT rcDst; // [esp+3Ch] [ebp-14h] BYREF

  rcDst.left = 0;
  rcDst.top = 0;
  rcDst.right = *((_DWORD *)this + 21);
  if ( rcDst.right <= 1 )
    rcDst.right = 1;
  rcDst.bottom = *((_DWORD *)this + 22);
  if ( rcDst.bottom <= 1 )
    rcDst.bottom = 1;
  if ( *((_DWORD *)this + 29) )
  {
    memset(&rcSrc2, 0, sizeof(rcSrc2));
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  memset(&v3, 0, sizeof(v3));
  CDragDropHelper::_GetEffectImageRect(this, &v3);
  UnionRect(&rcDst, &rcDst, &v3);
  if ( *((_DWORD *)this + 29) || (*((_BYTE *)this + 132) & 1) != 0 )
  {
    memset(&rcSrc2, 0, sizeof(rcSrc2));
    CDragDropHelper::_GetTextRect(this, &rcSrc2);
    memset(&v2, 0, sizeof(v2));
    CDragDropHelper::_GetTTipRect(this, &v3, &rcSrc2, &v2);
    UnionRect(&rcDst, &rcDst, &v2);
  }
  *((_DWORD *)this + 21) = rcDst.right - rcDst.left;
  *((_DWORD *)this + 22) = rcDst.bottom - rcDst.top;
}
