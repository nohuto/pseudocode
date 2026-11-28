/*
 * XREFs of ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69A231D0 (-v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DBD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F380 (-v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F400 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F460 (-v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B2DA80 (-v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B3EC60 (-v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BB9C10 (-AdjustWindowRectPCB@CRatingsControl@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge AdjustRectForPropCtrlFlags(
        int a1@<edx>,
        char a2@<cl>,
        int a3,
        LPRECT lprc,
        int a5,
        struct tagRECT *a6)
{
  int v7; // edi
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rax

  v7 = 0;
  v8 = a2 & 0xC0;
  v9 = 0;
  v10 = v8 - 64;
  if ( v10 )
  {
    if ( v10 == 64 )
      v9 = lprc->right - lprc->left - a1;
  }
  else
  {
    v11 = lprc->right - lprc->left - a1;
    v9 = ((int)v11 - HIDWORD(v11)) >> 1;
  }
  v12 = a2 & 0x30;
  if ( v12 == 16 )
  {
    v13 = lprc->bottom - lprc->top - a3;
    v7 = ((int)v13 - HIDWORD(v13)) >> 1;
  }
  else if ( v12 == 32 )
  {
    v7 = lprc->bottom - lprc->top - a3;
  }
  OffsetRect(lprc, v9, v7);
  lprc->right = a1 + lprc->left;
  lprc->bottom = a3 + lprc->top;
}
