/*
 * XREFs of ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x10369640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@PAPAUICondition@@@Z @ 0x10369BB6 (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@PAPAUIConditio.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 */

int __stdcall CDataTransferBrokerCallbacks::RetrieveQuickLinks(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  CDataTransferBrokerCallbacks *v2; // ecx
  int Targets; // esi
  struct ICondition *v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  Targets = CDataTransferBrokerCallbacks::_CreateFilterCondition(v2, a2, &v5);
  if ( Targets >= 0 )
    Targets = CQuickSharingTargetList::QueryTargets((CDataTransferBrokerCallbacks *)((char *)this + 124), v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return Targets;
}
