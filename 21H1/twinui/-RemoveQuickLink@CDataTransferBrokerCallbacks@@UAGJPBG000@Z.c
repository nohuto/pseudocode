/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEXXZ @ 0x1036954B (-RemoveAll@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuickLinkIn.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892 (-ReplaceString@@YGJPBGIPAPAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 *     ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082 (-_ClearList@CQuickLinkList@@IAEXXZ.c)
 */

int __stdcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int updated; // esi
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-50h]
  struct QUICK_LINK_INFO_PRIV *v9; // [esp+0h] [ebp-50h]
  unsigned __int16 **v10; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-4Ch]
  void *v14[4]; // [esp+8h] [ebp-48h] BYREF
  int v15; // [esp+18h] [ebp-38h] BYREF
  unsigned __int16 v16; // [esp+28h] [ebp-28h] BYREF
  unsigned __int16 v17; // [esp+2Ch] [ebp-24h] BYREF
  unsigned __int16 v18; // [esp+30h] [ebp-20h] BYREF
  unsigned __int16 v19[12]; // [esp+34h] [ebp-1Ch] BYREF
  int v20; // [esp+4Ch] [ebp-4h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v15);
  updated = ReplaceString(&v17, v8, v10);
  if ( updated >= 0 )
  {
    updated = ReplaceString(v19, (unsigned int)v9, v11);
    if ( updated >= 0 )
    {
      updated = ReplaceString(&v18, (unsigned int)v9, v12);
      if ( updated >= 0 )
      {
        updated = ReplaceString(&v16, (unsigned int)v9, v13);
        if ( updated >= 0 )
        {
          memset(v14, 0, sizeof(v14));
          updated = CQuickSharingTargetList::UpdateTarget(&v15, 1, v6);
          CQuickLinkList::_ClearList((CQuickLinkList *)v14);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(v14);
        }
      }
    }
  }
  FreeQuickLinkPrivInfo(v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15);
  return updated;
}
