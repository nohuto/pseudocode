/*
 * XREFs of ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EAE@XZ @ 0x10367DE8 (--1CDataTransferBrokerCallbacks@@EAE@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEXXZ @ 0x1036954B (-RemoveAll@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuickLinkIn.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

void __usercall CQuickLinkList::_ClearList(CQuickLinkList *this@<ecx>, struct QUICK_LINK_INFO_PRIV *a2@<ebx>)
{
  unsigned int v3; // esi
  int *v4; // ebx
  struct QUICK_LINK_INFO_PRIV *v5; // [esp-4h] [ebp-10h]
  unsigned int v6; // [esp+8h] [ebp-4h]

  v3 = 0;
  v6 = *((_DWORD *)this + 1);
  if ( v6 )
  {
    v5 = a2;
    do
    {
      v4 = *(int **)(*(_DWORD *)this + 4 * v3);
      if ( v4 )
      {
        FreeQuickLinkPrivInfo(v5);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 13);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v4);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 < v6 );
  }
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((void **)this);
}
