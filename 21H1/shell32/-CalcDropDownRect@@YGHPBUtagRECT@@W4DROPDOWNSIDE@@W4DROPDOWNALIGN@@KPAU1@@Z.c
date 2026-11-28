/*
 * XREFs of ?CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z @ 0x69CB264F
 * Callers:
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 *     ?_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z @ 0x69C3E8FE (-_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FitTopBottom@@YGXPBUtagRECT@@0HPAU1@@Z @ 0x69CB2722 (-FitTopBottom@@YGXPBUtagRECT@@0HPAU1@@Z.c)
 *     ?GetBestJustifyPosition@@YGHHHHHKH@Z @ 0x69CB2753 (-GetBestJustifyPosition@@YGHHHHHKH@Z.c)
 */

int __thiscall CalcDropDownRect(const RECT *this, int a2, int a3, LPRECT lprc)
{
  HMONITOR v5; // eax
  const struct tagRECT *v6; // ecx
  const struct tagRECT *MonitorInfoW; // eax
  int v8; // esi
  int v9; // ecx
  LONG BestJustifyPosition; // eax
  LONG v11; // esi
  LONG v12; // edx
  LONG top; // esi
  LONG v14; // eax
  LONG bottom; // eax
  int v17; // [esp+0h] [ebp-3Ch]
  unsigned int v18; // [esp+0h] [ebp-3Ch]
  struct tagRECT *v19; // [esp+4h] [ebp-38h]
  int v20; // [esp+4h] [ebp-38h]
  tagMONITORINFO mi; // [esp+Ch] [ebp-30h] BYREF

  OffsetRect(lprc, -lprc->left, -lprc->top);
  v5 = MonitorFromRect(this, 2u);
  if ( !v5 )
    return 0;
  mi.cbSize = 40;
  MonitorInfoW = (const struct tagRECT *)GetMonitorInfoW(v5, &mi);
  v6 = MonitorInfoW;
  if ( !MonitorInfoW )
    return (int)v6;
  FitTopBottom(MonitorInfoW, lprc, v17, v19);
  v8 = lprc->right - lprc->left;
  BestJustifyPosition = GetBestJustifyPosition(mi.rcWork.left, mi.rcWork.right, v9, v8, v18, v20);
  v11 = BestJustifyPosition + v8;
  lprc->left = BestJustifyPosition;
  v6 = 0;
  lprc->right = v11;
  v12 = 0;
  if ( BestJustifyPosition >= mi.rcWork.left )
  {
    if ( v11 > mi.rcWork.right )
      v12 = v11 - mi.rcWork.right;
  }
  else
  {
    v12 = mi.rcWork.left - BestJustifyPosition;
  }
  top = lprc->top;
  v14 = 0;
  if ( top < mi.rcWork.top )
  {
    bottom = mi.rcWork.top;
LABEL_12:
    v14 = bottom - top;
    goto LABEL_13;
  }
  top = mi.rcWork.bottom;
  if ( lprc->bottom > mi.rcWork.bottom )
  {
    bottom = lprc->bottom;
    goto LABEL_12;
  }
LABEL_13:
  if ( !v12 && !v14 )
    return 1;
  return (int)v6;
}
