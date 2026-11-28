/*
 * XREFs of ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z @ 0x69CD6393 (-_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AAEXH@Z @ 0x69CD67D9 (-_OnSelectArrow@CMenuBand@@AAEXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CDEE29 (-GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000 (-_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBWRAPACCELERATOR@@@Z @ 0x69CE0EA4 (-_OnWrapAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z @ 0x69CE0FF5 (-_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMenuBand::SetTracked(CMenuBand *this, HWND *a2)
{
  HWND *v3; // eax
  HWND v5; // esi
  int v6; // eax
  LPARAM v7; // [esp+0h] [ebp-8h]

  v3 = (HWND *)*((_DWORD *)this + 32);
  if ( a2 == v3 )
    return 0;
  if ( v3 )
    SendMessageW(v3[2], 0x45Eu, 0x20FFFFFFFFuLL, v7);
  *((_DWORD *)this + 32) = a2;
  if ( a2 )
  {
    v5 = a2[2];
    v6 = SendMessageW(v5, 0x447u, 0LL, v7);
    if ( v6 >= 0 )
      NotifyWinEvent(0x8005u, v5, -4, (v6 + 1) | (8 * (*(_DWORD *)(*((_DWORD *)this + 32) + 24) & 0xF0000000)));
  }
  return 1;
}
