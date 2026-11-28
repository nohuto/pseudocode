/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800D64F8
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800292C0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18002EFD0 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180109920 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x1801DF530 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1801E39D0 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x1801E3C50 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x18030F6E4 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x18030F820 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x18030F8FC (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180311124 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1803131C0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180313330 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180313470 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x1803136A0 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1803136C0 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x1803136E0 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18034EB44 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x180357390 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803ED2FC (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x1803ED6A0 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x180428CBC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18049DDC0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeDestroyWindow(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}
