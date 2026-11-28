/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x10369640 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z @ 0x10323571 (-DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z @ 0x1036BD09 (-Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z @ 0x1036C371 (-GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082 (-_ClearList@CQuickLinkList@@IAEXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D0D3 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AAEJXZ.c)
 *     ?GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDD52 (-GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

int __thiscall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, struct ICondition *a2)
{
  CQuickSharingTargetList *v3; // ecx
  int v4; // ebx
  signed __int64 v5; // rdi
  struct IPropertyStore *v6; // ecx
  int v8; // [esp+0h] [ebp-74h]
  struct QUICK_LINK_INFO_PRIV *v9; // [esp+0h] [ebp-74h]
  struct QUICK_LINK_INFO_PRIV *v10; // [esp+4h] [ebp-70h]
  void *ppv; // [esp+10h] [ebp-64h] BYREF
  _BYTE v12[48]; // [esp+14h] [ebp-60h] BYREF
  int v13; // [esp+44h] [ebp-30h] BYREF
  CQuickLinkList *v14; // [esp+48h] [ebp-2Ch]
  struct ICondition *v15; // [esp+4Ch] [ebp-28h]
  struct IMruDataList2 *v16; // [esp+50h] [ebp-24h] BYREF
  const struct CONDITIONEVALINFO *v17; // [esp+54h] [ebp-20h] BYREF
  _BYTE v18[20]; // [esp+58h] [ebp-1Ch] BYREF

  v15 = a2;
  v14 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)QuickShareTargetList_QueryTargets_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  CQuickLinkList::_ClearList(this);
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  v4 = 0;
  HIDWORD(v5) = CQuickSharingTargetList::GetMruDataList(v3, &v16);
  LODWORD(v5) = 0;
  while ( (unsigned __int64)v5 < 0x14 )
  {
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
    HIDWORD(v5) = GetQuickLinkAtIndex((struct IMruDataList2 *)v12, v8, v10);
    if ( !HIDWORD(v5) )
    {
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      v17 = 0;
      HIDWORD(v5) = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( v5 >= 0 )
      {
        v17 = 0;
        HIDWORD(v5) = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const struct CONDITIONEVALINFO **))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v17);
        if ( v5 >= 0 )
        {
          if ( DoesPropertyStoreMatchCondition(
                 (int)v15,
                 v17,
                 v6,
                 (struct ICondition *)v6,
                 (int)v9,
                 (struct IQueryContinue *)v10) )
          {
            HIDWORD(v5) = CQuickLinkList::Add(v14, (struct CQuickLinkInfoPriv *)&ppv);
            if ( v5 >= 0 )
              LODWORD(v5) = v5 + 1;
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    }
    ++v4;
    FreeQuickLinkPrivInfo(v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)QuickShareTargetList_QueryTargets_Stop,
      SBYTE4(v5));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return HIDWORD(v5);
}
