/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE27C0 (-GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ.c)
 *     ?GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE2810 (-GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE3FB0 (-_DeleteItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10 (-_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

HWND __thiscall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND result; // eax
  HWND Ancestor; // eax

  if ( !*((_DWORD *)this + 5) )
    return 0;
  result = (HWND)*((_DWORD *)this + 8);
  if ( !result )
  {
    Ancestor = GetAncestor(*((HWND *)this + 5), 2u);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, Ancestor, 128, 0x80000000, 0, Ancestor);
    *((_DWORD *)this + 8) = result;
  }
  return result;
}
