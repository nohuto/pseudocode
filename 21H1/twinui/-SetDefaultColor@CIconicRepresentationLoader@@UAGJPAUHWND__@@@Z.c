/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UAGJPAUHWND__@@@Z @ 0x10282670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z @ 0x10282880 (-_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z @ 0x102828D4 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z.c)
 */

int __stdcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, HWND a2)
{
  int ShellItemFromAppId; // esi
  HWND v4; // [esp+0h] [ebp-Ch]
  struct IShellItem *v5; // [esp+0h] [ebp-Ch]
  struct IShellItem **v6; // [esp+4h] [ebp-8h]
  unsigned int *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(v4, v6);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v5, v7);
    if ( ShellItemFromAppId >= 0 )
      ShellItemFromAppId = DwmpSetImmersiveIconic(a2, 0, v8, 0);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return ShellItemFromAppId;
}
