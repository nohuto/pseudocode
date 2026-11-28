/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ @ 0x69B2A143
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F7C0 (-OnListenedEvent@COperationStatusService@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ @ 0x69B253DB (-_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::_SetDisplayModeAllTiles(COperationStatusService *this)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  bool Selected; // bl
  int v6; // eax
  unsigned int v7; // ecx
  ULONGLONG *v8; // ecx
  int v9; // [esp-Ch] [ebp-1Ch]
  unsigned int i; // [esp+Ch] [ebp-4h]

  v2 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v6 = 0;
    v7 = 0;
    for ( i = 0; v7 < *((_DWORD *)this + 21); i = v7 )
    {
      if ( v6 < 0 )
        break;
      v9 = *(_DWORD *)(*((_DWORD *)this + 20) + 4 * v7);
      v6 = (*(int (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v9 + 72))(
             *(_DWORD *)(*(_DWORD *)v9 + 72),
             v9,
             Selected);
      v7 = i + 1;
    }
    v8 = (ULONGLONG *)((char *)this + 144);
    if ( *((_BYTE *)this + 139) )
      *((_DWORD *)this + 40) += COperationManagerTelemetry::_GetDeltaTime(v8);
    else
      *((_DWORD *)this + 39) += COperationManagerTelemetry::_GetDeltaTime(v8);
    *((_BYTE *)this + 139) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
