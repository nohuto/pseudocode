/*
 * XREFs of ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UAGJPAUIExtensionListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3A50 (-CreateElementForExtension@CAppListTileFactory@@UAGJPAUIExtensionListItem@@W4TILE_STYLE@@PAPAVEl.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z @ 0x103DB37A (-FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z.c)
 *     ?_MapExtensionsToAppItems@@YGJPAUIExtensionList@@PAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x103DD840 (-_MapExtensionsToAppItems@@YGJPAUIExtensionList@@PAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DB18D (-CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListIte.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z @ 0x103DD6BE (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAU2@@Z.c)
 */

int __userpurge _MapExtensionToAppItem@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        struct IExtensionListItem *a3,
        struct IShellItem *a4,
        struct IAppListItem **a5)
{
  int Instance; // esi
  struct IShellItem *v9; // [esp+0h] [ebp-10h]
  struct IShellItem *v10; // [esp+0h] [ebp-10h]
  struct IShellItem **v11; // [esp+4h] [ebp-Ch]
  struct IAppListItem **v12; // [esp+4h] [ebp-Ch]
  _DWORD **v13; // [esp+Ch] [ebp-4h] BYREF

  v13 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  Instance = _MapExtensionToAppItem(a1, a2, (struct IExtensionListItem *)&v13, v9, v11);
  if ( Instance >= 0 )
    Instance = CAppListExtensionItem::CreateInstance(v13, a2, a3, v10, v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return Instance;
}
