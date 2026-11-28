/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnError@COperationStatusTile@@UAEXXZ @ 0x69B1EA80 (-OnError@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnHosted@OperationTileElement@@UAEXPAVElement@DirectUI@@@Z @ 0x69B1F310 (-OnHosted@OperationTileElement@@UAEXPAVElement@DirectUI@@@Z.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPropertyChanged@OperationTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FD00 (-OnPropertyChanged@OperationTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QAEX_N@Z @ 0x69B21459 (-SetMarqueeMode@OperationTileElement@@QAEX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall OperationTileElement::_GetProgressHWND(OperationTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // edi

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  return (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 180))(Descendent);
}
