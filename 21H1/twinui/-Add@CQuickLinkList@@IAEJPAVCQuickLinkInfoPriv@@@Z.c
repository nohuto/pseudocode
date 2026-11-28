/*
 * XREFs of ?Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z @ 0x1036BD09
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$_Add@ABQAVCQuickLinkInfoPriv@@@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJABQAVCQuickLinkInfoPriv@@PAI@Z @ 0x1036BCAA (--$_Add@ABQAVCQuickLinkInfoPriv@@@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ??0CQuickLinkInfoPriv@@QAE@XZ @ 0x1036BCEA (--0CQuickLinkInfoPriv@@QAE@XZ.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z @ 0x1036BF87 (-CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

int __thiscall CQuickLinkList::Add(CQuickLinkList *this, struct CQuickLinkInfoPriv *a2)
{
  int v3; // edi
  CQuickLinkInfoPriv *v4; // eax
  int *v5; // esi
  int v6; // ecx
  struct QUICK_LINK_INFO_PRIV *v8; // [esp+0h] [ebp-10h]
  int *v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = -2147024882;
  v4 = (CQuickLinkInfoPriv *)operator new(0x38u);
  if ( v4 )
    v5 = (int *)CQuickLinkInfoPriv::CQuickLinkInfoPriv(v4);
  else
    v5 = 0;
  v9 = v5;
  if ( v5 )
  {
    v3 = CQuickLinkInfoPriv::CopyFrom((CQuickLinkInfoPriv *)v5, a2);
    if ( v3 >= 0 )
    {
      v3 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_Add<CQuickLinkInfoPriv * const &>(
             (unsigned int *)this,
             (unsigned int *)this,
             &v9,
             v6);
      if ( v3 >= 0 )
        v5 = 0;
    }
    if ( v5 )
    {
      FreeQuickLinkPrivInfo(v8);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5 + 13);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5);
      operator delete(v5);
    }
  }
  return v3;
}
