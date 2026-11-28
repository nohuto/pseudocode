/*
 * XREFs of ?_SetTileDisplayMode@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2ABC7
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::_SetTileDisplayMode(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  bool Selected; // [esp+8h] [ebp-4h]

  v3 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v4 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    (*(void (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, bool))(*(_DWORD *)a2 + 72))(
      *(_DWORD *)(*(_DWORD *)a2 + 72),
      a2,
      Selected);
  }
  COperationStatusService::_OnTileSizeChange(this);
}
