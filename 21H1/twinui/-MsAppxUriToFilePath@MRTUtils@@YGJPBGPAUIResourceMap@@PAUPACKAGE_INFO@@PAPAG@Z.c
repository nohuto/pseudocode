/*
 * XREFs of ?MsAppxUriToFilePath@MRTUtils@@YGJPBGPAUIResourceMap@@PAUPACKAGE_INFO@@PAPAG@Z @ 0x103FF203
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ConvertFileIUriToFilePath@TileUtils@@YGJPAUIUri@@PAPAG@Z @ 0x103FED4C (-ConvertFileIUriToFilePath@TileUtils@@YGJPAUIUri@@PAPAG@Z.c)
 */

HRESULT __userpurge MRTUtils::MsAppxUriToFilePath@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        MRTUtils *this,
        const unsigned __int16 *a4,
        struct IResourceMap *a5,
        struct PACKAGE_INFO *a6,
        unsigned __int16 **a7)
{
  HRESULT Uri; // esi
  DWORD_PTR v11; // [esp-8h] [ebp-18h]
  IUri **v12; // [esp+0h] [ebp-10h]
  int v13; // [esp+8h] [ebp-8h] BYREF
  void *v14; // [esp+Ch] [ebp-4h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  HIDWORD(v11) = &v13;
  LODWORD(v11) = 0;
  Uri = CreateUri(a2, 0x4000u, v11, v12);
  if ( Uri >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    Uri = AppXIUriToFileIUri(v13, a1, this, 1, &v14);
    if ( Uri >= 0 )
      Uri = TileUtils::ConvertFileIUriToFilePath(v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return Uri;
}
