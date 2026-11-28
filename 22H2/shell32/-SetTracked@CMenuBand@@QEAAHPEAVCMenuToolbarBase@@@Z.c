/*
 * XREFs of ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1800BAE5C
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x1800B8E30 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B92E0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18055B4D4 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18055D28C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18055D530 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18055D858 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x18055E048 (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18056894C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180568DE0 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180569178 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18056A0F0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18056A7E0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x18056B1F0 (-_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x18056B3B8 (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180570CE4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805731E0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x1805750C0 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetTracked(CMenuBand *this, HWND *a2)
{
  HWND *v4; // rcx
  HWND v6; // rbx
  int v7; // eax

  v4 = (HWND *)*((_QWORD *)this + 29);
  if ( a2 == v4 )
    return 0LL;
  if ( v4 )
    SendMessageW(v4[2], 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  *((_QWORD *)this + 29) = a2;
  if ( a2 )
  {
    v6 = a2[2];
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
      NotifyWinEvent(0x8005u, v6, -4, (v7 + 1) | (8 * *(_DWORD *)(*((_QWORD *)this + 29) + 48LL)) & 0x80000000);
  }
  return 1LL;
}
