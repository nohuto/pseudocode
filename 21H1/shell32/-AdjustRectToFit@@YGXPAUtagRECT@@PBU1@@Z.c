/*
 * XREFs of ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69A231D0 (-v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F380 (-v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F400 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CPathPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F440 (-v_AdjustWindowRect@CPathPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F460 (-v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B2DA80 (-v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B3EC60 (-v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BB9C10 (-AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BE7060 (-AdjustWindowRectPCB@CPropertyControlBase@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectToFit(tagRECT *a1, int *a2)
{
  LONG left; // esi
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // eax

  if ( a1->bottom - a1->top > a2[3] - a2[1] )
    a1->bottom = a1->top + a2[3] - a2[1];
  left = a1->left;
  v5 = *a2;
  v6 = a2[2] - *a2;
  if ( a1->right - a1->left > v6 )
  {
    a1->right = v6 + left;
    v5 = *a2;
  }
  v7 = a2[1] - a1->top;
  if ( v7 <= 0 )
    v7 = 0;
  v8 = v5 - left;
  if ( v8 <= 0 )
    v8 = 0;
  OffsetRect(a1, v8, v7);
  v9 = a2[2] - a1->right;
  if ( v9 >= 0 )
    v9 = 0;
  v10 = a2[3] - a1->bottom;
  if ( v10 >= 0 )
    v10 = 0;
  OffsetRect(a1, v9, v10);
}
