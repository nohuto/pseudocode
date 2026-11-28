/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UAEXXZ @ 0x69B1E3C0 (-NotifyTileSizeChange@COperationStatusService@@UAEXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ @ 0x69B2A143 (-_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2ABC7 (-_SetTileDisplayMode@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AAEXPAVElement@DirectUI@@PAH1@Z @ 0x69B25428 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AAEXPAVElement@DirectUI@@PAH1@.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AAEIXZ @ 0x69B259F1 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AAEIXZ.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AAEXXZ @ 0x69B29FE2 (-_SetDetailsButtonState@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // eax
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  COperationStatusService *v6; // ecx
  unsigned int WindowHeightRegistrySetting; // eax
  int v8; // esi
  HWND v9; // eax
  int v10; // [esp+4h] [ebp-8h] BYREF
  int cy; // [esp+8h] [ebp-4h] BYREF

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 137) )
  {
    if ( *((_BYTE *)this + 200) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( IsWindowVisible(HWND) )
      {
        v3 = (DirectUI::Element *)*((_DWORD *)this + 32);
        cy = 0;
        v10 = 0;
        v4 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
          (DirectUI::Element **)this,
          Descendent,
          &v10,
          &cy);
        WindowHeightRegistrySetting = *((_DWORD *)this + 33);
        if ( !WindowHeightRegistrySetting )
        {
          WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
          *((_DWORD *)this + 33) = WindowHeightRegistrySetting;
        }
        v8 = cy;
        if ( cy > WindowHeightRegistrySetting )
          v8 = WindowHeightRegistrySetting;
        v9 = DirectUI::NativeHWNDHost::GetHWND(this);
        SetWindowPos(v9, 0, 0, 0, v10, v8, 0x16u);
      }
    }
  }
}
