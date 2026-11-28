/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x180275CE0
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180273EE8 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  HDC v12; // rdx
  void *v13; // rcx
  LONG right; // ecx
  int v15; // r14d
  LONG v16; // ecx
  int v17; // eax
  int v18; // r14d
  LONG v19; // edx
  LONG v20; // eax
  LONG v21; // edx
  int v22; // eax
  unsigned int v23; // r14d
  LONG v24; // edx
  LONG v25; // eax
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  left = pBoundingRect->left;
  v12 = (HDC)*((_QWORD *)this + 15);
  v13 = (void *)*((_QWORD *)this + 22);
  pExtentRect = 0LL;
  GetThemeTextExtent(v13, v12, a2, 1, a3, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v15 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v16 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v16;
  pBoundingRect->left = v16;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v17 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v18 = v17 + v15;
  v19 = pExtentRect.right + pBoundingRect->left - pExtentRect.left;
  a8->right = v19;
  v20 = pBoundingRect->right;
  if ( v19 > v20 )
  {
    a8->right = v20;
    v19 = v20;
  }
  pBoundingRect->left = v19;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v21 = pExtentRect.right;
  v22 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v23 = v22 + v18;
  v24 = pBoundingRect->left - pExtentRect.left + v21;
  a9->right = v24;
  v25 = pBoundingRect->right;
  if ( v24 > v25 )
    a9->right = v25;
  pBoundingRect->left = left;
  return v23;
}
