/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEXXZ @ 0x1036954B
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EAE@XZ @ 0x10367DE8 (--1CDataTransferBrokerCallbacks@@EAE@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 *     ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082 (-_ClearList@CQuickLinkList@@IAEXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

BOOL __thiscall CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(
        void **this)
{
  void *v2; // ecx
  BOOL result; // eax

  v2 = *this;
  if ( v2 )
  {
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
