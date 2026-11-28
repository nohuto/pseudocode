/*
 * XREFs of ?GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE27C0
 * Callers:
 *     ?CreateWorkerWindow@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE2470 (-CreateWorkerWindow@CMenuSFToolbar@@MAEPAUHWND__@@XZ.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE3FB0 (-_DeleteItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?v_GetContextMenuModifier@CMenuSFToolbar@@MAEJPAPAUIContextMenu@@PBU_ITEMID_CHILD@@@Z @ 0x69CE6430 (-v_GetContextMenuModifier@CMenuSFToolbar@@MAEJPAPAUIContextMenu@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 */

HWND __thiscall CMenuSFToolbar::GetHWNDForUIObject(CMenuSFToolbar *this)
{
  CMenuBandState *v1; // eax
  HWND WorkerWindow; // esi

  v1 = *(CMenuBandState **)(*((_DWORD *)this + 69) + 152);
  if ( v1 )
    WorkerWindow = CMenuBandState::GetWorkerWindow(v1, *((HWND *)this + 66));
  else
    WorkerWindow = 0;
  if ( WorkerWindow )
    SetWindowPos(WorkerWindow, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x213u);
  return WorkerWindow;
}
