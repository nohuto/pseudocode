/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEXXZ @ 0x1036954B (-RemoveAll@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuickLinkIn.c)
 *     ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6 (-GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036C429 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QAEJPAUIQuickLink@ShareTarget@DataTransfer@Applicat.c)
 *     ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892 (-ReplaceString@@YGJPBGIPAPAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 *     ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082 (-_ClearList@CQuickLinkList@@IAEXXZ.c)
 */

int __stdcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a7)
{
  int updated; // esi
  int v8; // ecx
  struct QUICK_LINK_INFO_PRIV *v10; // [esp+0h] [ebp-60h]
  unsigned __int16 **v11; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v14; // [esp+4h] [ebp-5Ch]
  int v15; // [esp+Ch] [ebp-54h] BYREF
  int v16; // [esp+10h] [ebp-50h]
  int v17; // [esp+14h] [ebp-4Ch]
  void *v18[4]; // [esp+18h] [ebp-48h] BYREF
  int v19; // [esp+28h] [ebp-38h] BYREF
  unsigned __int16 v20[6]; // [esp+30h] [ebp-30h] BYREF
  unsigned __int16 v21; // [esp+3Ch] [ebp-24h] BYREF
  unsigned __int16 v22; // [esp+40h] [ebp-20h] BYREF
  unsigned __int16 v23[10]; // [esp+44h] [ebp-1Ch] BYREF
  unsigned int v24; // [esp+58h] [ebp-8h]
  int v25; // [esp+5Ch] [ebp-4h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v19);
  updated = CQuickLinkInfoPriv::InitializeFromQuickLink((CQuickLinkInfoPriv *)&v19, a7);
  if ( updated >= 0 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    v16 = -1;
    v17 = -1;
    updated = GenerateAppNameFromAppId(a2, 1, &v15);
    if ( updated >= 0 )
    {
      updated = ReplaceString(v20, (unsigned int)v10, v11);
      if ( updated >= 0 )
      {
        updated = ReplaceString(&v21, (unsigned int)v10, v12);
        if ( updated >= 0 )
        {
          updated = ReplaceString(v23, (unsigned int)v10, v13);
          if ( updated >= 0 )
          {
            updated = ReplaceString(&v22, (unsigned int)v10, v14);
            if ( updated >= 0 )
            {
              v24 = a6;
              memset(v18, 0, sizeof(v18));
              updated = CQuickSharingTargetList::UpdateTarget(&v19, 0, v8);
              CQuickLinkList::_ClearList((CQuickLinkList *)v18);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(v18);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  }
  FreeQuickLinkPrivInfo(v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
  return updated;
}
