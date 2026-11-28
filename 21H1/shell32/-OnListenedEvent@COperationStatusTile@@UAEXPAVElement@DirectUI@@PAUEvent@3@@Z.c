/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessAnimationChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28A8D (-_ProcessAnimationChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28CD2 (-_ProcessDPIChangedEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z @ 0x69B28EA1 (-_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z.c)
 *     ?_ProcessThemeChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28F9D (-_ProcessThemeChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  COperationStatusTile *v3; // edi
  int v4; // eax
  bool v5; // al
  bool v6; // [esp+Bh] [ebp-1h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 24);
  v4 = *((_DWORD *)a3 + 1);
  if ( v4 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 20) )
      *((_BYTE *)this + 385) = 0;
  }
  else if ( v4 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)this + 385) = 1;
  }
  v6 = 0;
  v5 = COperationStatusTile::_ProcessEventTerminateAnimation((COperationStatusTile *)((char *)this - 24), a3, &v6);
  if ( v6
    || v5
    || COperationStatusTile::_ProcessRoutedEvent(v3, a2, a3)
    || COperationStatusTile::_ProcessBubbledOrDirectEvent(v3, a3)
    || COperationStatusTile::_ProcessThemeChangeEvent(v3, a3)
    || COperationStatusTile::_ProcessAnimationChangeEvent(v3, a3)
    || COperationStatusTile::_ProcessDPIChangedEvent(v3, a3) )
  {
    *((_BYTE *)a3 + 8) = 1;
  }
}
