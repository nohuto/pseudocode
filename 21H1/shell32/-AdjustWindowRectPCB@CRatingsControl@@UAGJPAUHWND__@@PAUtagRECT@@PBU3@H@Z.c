/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BB9C10
 * Callers:
 *     ?AdjustWindowRectPCB@CRatingsControl@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x699AFCA0 (-AdjustWindowRectPCB@CRatingsControl@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSize@CRatingsControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69BB9F00 (-GetSize@CRatingsControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 */

int __stdcall CRatingsControl::AdjustWindowRectPCB(
        CRatingsControl *this,
        HWND a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        int a5)
{
  tagRECT *v5; // edi
  int v7; // [esp+0h] [ebp-30h]
  struct tagRECT *v8; // [esp+0h] [ebp-30h]
  struct tagRECT *v9; // [esp+4h] [ebp-2Ch]
  const struct tagRECT *v10; // [esp+4h] [ebp-2Ch]
  int v11[2]; // [esp+Ch] [ebp-24h] BYREF
  RECT *lprcSrc1; // [esp+14h] [ebp-1Ch]
  RECT *lprcSrc2; // [esp+18h] [ebp-18h]
  tagRECT rcDst; // [esp+1Ch] [ebp-14h] BYREF

  lprcSrc1 = a3;
  lprcSrc2 = a4;
  CRatingsControl::GetSize(this, 1, 0, 0, v11);
  rcDst = *a4;
  v5 = lprcSrc1;
  UnionRect(&rcDst, lprcSrc1, lprcSrc2);
  AdjustRectForPropCtrlFlags(v11[1], v5, v7, v9);
  AdjustRectToFit(v8, v10);
  return 0;
}
