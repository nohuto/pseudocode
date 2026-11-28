/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UAGJKII@Z @ 0x104024A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintHandleEnumerationComplete@DevicesUI@@AAEXKII@Z @ 0x10403F49 (-_PrintHandleEnumerationComplete@DevicesUI@@AAEXKII@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ @ 0x10406892 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ.c)
 */

int __stdcall DevicesUI::EnumerationComplete(
        CCollapsibleDeviceList **this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ecx

  CCollapsibleDeviceList::NotifyEnumerationComplete(this[1]);
  if ( this[2] == (CCollapsibleDeviceList *)1 )
    DevicesUI::_PrintHandleEnumerationComplete((DevicesUI *)(this - 66), v4, a3, a4);
  *((_BYTE *)this[39] + 12) = 1;
  *((_DWORD *)this[39] + 2) = a4;
  *((_DWORD *)this[39] + 1) = a3;
  DevicesUI::_SyncUIToState((DevicesUI *)(this - 66));
  return 0;
}
