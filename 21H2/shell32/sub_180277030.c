/*
 * XREFs of sub_180277030 @ 0x180277030
 * Callers:
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180277030(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        RECT *pBoundingRect,
        RECT *a7,
        RECT *a8,
        RECT *a9)
{
  HDC v12; // rdx
  void *v13; // rcx
  LONG right; // ecx
  int v15; // r14d
  LONG v16; // ecx
  int v17; // eax
  int v18; // r14d
  int v19; // edx
  LONG v20; // eax
  LONG v21; // edx
  int v22; // eax
  unsigned int v23; // r14d
  int v24; // edx
  LONG v25; // eax
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  left = pBoundingRect->left;
  v12 = *(HDC *)(a1 + 120);
  v13 = *(void **)(a1 + 176);
  pExtentRect = 0LL;
  GetThemeTextExtent(v13, v12, a2, 1, a3, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v15 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v16 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v16;
  pBoundingRect->left = v16;
  GetThemeTextExtent(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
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
  GetThemeTextExtent(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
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
