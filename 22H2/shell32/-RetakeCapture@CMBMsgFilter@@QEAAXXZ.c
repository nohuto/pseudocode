/*
 * XREFs of ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18055CA68
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800B92E0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18055C7E0 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18055D9F8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18055DD2C (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180568E74 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18056A7E0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180570450 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180573978 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::RetakeCapture(CMBMsgFilter *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( (*((_DWORD *)this + 130) & 0x11) == 0x10 )
      SetCapture(v2);
  }
}
