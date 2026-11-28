/*
 * XREFs of ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5
 * Callers:
 *     ?OnDestroy@HWNDFloat@@UAEXXZ @ 0x698C88C0 (-OnDestroy@HWNDFloat@@UAEXXZ.c)
 *     ??1CTextPropertyControl@@EAE@XZ @ 0x698C89B7 (--1CTextPropertyControl@@EAE@XZ.c)
 *     ??1CMVPEditControl@@UAE@XZ @ 0x698C8ADB (--1CMVPEditControl@@UAE@XZ.c)
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ?Destroy@CPropertyControlBase@@UAGJXZ @ 0x698F5BE0 (-Destroy@CPropertyControlBase@@UAGJXZ.c)
 *     ??1CCalendarControl@@EAE@XZ @ 0x69A1FCF5 (--1CCalendarControl@@EAE@XZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69A23390 (-v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EAEXXZ @ 0x69A23520 (-v_DestroyActiveWindow@CCalendarControl@@EAEXXZ.c)
 *     ??1CDropListControlBase@@MAE@XZ @ 0x69B0CCE5 (--1CDropListControlBase@@MAE@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EAE@XZ @ 0x69B0CDE9 (--1CHyperlinkPropertyControl@@EAE@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AAEJXZ @ 0x69B0E052 (-_AddToolTips@CIconListControl@@AAEJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630 (-v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F730 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800 (-v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MAEXXZ @ 0x69B0F970 (-v_DestroyActiveWindow@CDropListControlBase@@MAEXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EAEXXZ @ 0x69B0F980 (-v_DestroyActiveWindow@CIconListControl@@EAEXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EAEXXZ @ 0x69B0F990 (-v_DestroyActiveWindow@CTextPropertyControl@@EAEXXZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EAEXXZ @ 0x69B3EF00 (-v_DestroyActiveWindow@CMVPEditControl@@EAEXXZ.c)
 *     ??1CRatingsControl@@EAE@XZ @ 0x69BB9B15 (--1CRatingsControl@@EAE@XZ.c)
 *     ?Destroy@CRatingsControl@@UAGJXZ @ 0x69BB9E00 (-Destroy@CRatingsControl@@UAGJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0 (-Destroy@CMultiComplete@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall SafeDestroyWindow(HWND *this)
{
  HWND v1; // edx
  BOOL result; // eax

  v1 = *this;
  result = 1;
  if ( *this )
  {
    *this = 0;
    return DestroyWindow(v1);
  }
  return result;
}
