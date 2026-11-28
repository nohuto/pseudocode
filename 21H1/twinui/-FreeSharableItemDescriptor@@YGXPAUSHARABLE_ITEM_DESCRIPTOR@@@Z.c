/*
 * XREFs of ?FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x103689AA
 * Callers:
 *     ?CloneSharableItemDescriptor@@YGJPBUSHARABLE_ITEM_DESCRIPTOR@@PAU1@@Z @ 0x103685DC (-CloneSharableItemDescriptor@@YGJPBUSHARABLE_ITEM_DESCRIPTOR@@PAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?OnDestroy@FlowUIBase@@UAEXXZ @ 0x103783C0 (-OnDestroy@FlowUIBase@@UAEXXZ.c)
 *     ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F (-CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElemen.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall FreeSharableItemDescriptor(LPVOID *this)
{
  LPVOID *v1; // edi

  v1 = this;
  CoTaskMemFree(*this);
  CoTaskMemFree(v1[1]);
  CoTaskMemFree(v1[2]);
  *v1++ = 0;
  *v1 = 0;
  v1[1] = 0;
}
