/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AAEXXZ @ 0x69B24DC4
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UAEXXZ @ 0x69B1E970 (-OnDisplay@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x69CB281D (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_ExecuteOnDisplay(DirectUI::Element **this)
{
  int v2; // ecx
  char ChildElementCount; // al
  struct DirectUI::Element *v4; // [esp+0h] [ebp-Ch]

  if ( (int)DirectUI::Element::SetVisible(this[19], 1) >= 0 && DirectUI::Element::GetLayoutPos(this[19]) != 1 )
    DirectUI::Element::SetLayoutPos(this[19], 1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( DirectUI::Element::GetParent(this[19]) )
      ChildElementCount = DUI_GetChildElementCount(v4);
    else
      ChildElementCount = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v2,
        (const EVENT_DESCRIPTOR *)OperationManager_TileAdded_Info,
        (char)this[12],
        ChildElementCount);
  }
  (**(void (__thiscall ***)(DirectUI::Element *, char *))this[66])(this[66], (char *)this + 12);
  (*(void (__thiscall **)(DirectUI::Element *))(*(_DWORD *)this[66] + 20))(this[66]);
}
