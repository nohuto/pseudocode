/*
 * XREFs of ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103673B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 */

HRESULT __stdcall CSharePlatformHost::GenerateAppLinkDataPackageFromAppId(
        CSharePlatformHost *this,
        const WCHAR *pszItem,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  HRESULT TileShareDataPackage; // esi
  struct IShellItem *v5; // [esp+0h] [ebp-Ch]
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v6; // [esp+4h] [ebp-8h]
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  TileShareDataPackage = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           pszItem,
                           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &ppv);
  if ( TileShareDataPackage >= 0 )
    TileShareDataPackage = MakeTileShareDataPackage(v5, v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return TileShareDataPackage;
}
