/*
 * XREFs of ??$HNewAndZero@VSharableItemTile@@@DirectUI@@YGPAVSharableItemTile@@XZ @ 0x1037AD47
 * Callers:
 *     ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F (-CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElemen.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<SharableItemTile>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v1; // eax
  DirectUI::TouchButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 280;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchButton::TouchButton(v1);
    *((_DWORD *)v2 + 64) = 0;
    *(_DWORD *)v2 = &SharableItemTile::`vftable';
  }
  return v2;
}
