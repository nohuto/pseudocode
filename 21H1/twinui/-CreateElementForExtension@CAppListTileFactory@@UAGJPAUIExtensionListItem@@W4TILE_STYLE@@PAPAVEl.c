/*
 * XREFs of ?CreateElementForExtension@CAppListTileFactory@@UAGJPAUIExtensionListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B40CA (-_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVEleme.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0 (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z.c)
 */

int __stdcall CAppListTileFactory::CreateElementForExtension(int a1, int a2, int a3, _DWORD *a4)
{
  int ElementForAppListItem; // esi
  struct IShellItem *v6; // [esp+0h] [ebp-Ch]
  struct IAppListItem **v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  ElementForAppListItem = _MapExtensionToAppItem((struct IExtensionListItem *)&v8, v6, v7);
  if ( ElementForAppListItem >= 0 )
    ElementForAppListItem = CAppListTileFactory::_CreateElementForAppListItem(a1 - 4, v8, a3, a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return ElementForAppListItem;
}
