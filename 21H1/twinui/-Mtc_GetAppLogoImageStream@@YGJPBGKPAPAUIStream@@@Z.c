/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YGJPBGKPAPAUIStream@@@Z @ 0x103CBAEF
 * Callers:
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z @ 0x103CADDD (-_SanitizeAppLogoImage@CTransportControlsManager@@AAEJPBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB (-Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z.c)
 *     ?Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z @ 0x103CBB8C (-Mtc_GetAppLogoPath@@YGJPBGPAPAG@Z.c)
 */

int __userpurge Mtc_GetAppLogoImageStream@<eax>(
        const unsigned __int16 *a1@<ecx>,
        IStream **a2,
        unsigned int a3,
        struct IStream **a4)
{
  int AppLogoPath; // esi
  const unsigned __int16 *v6; // ecx
  unsigned __int16 **v8; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-28h]
  unsigned __int16 **v11; // [esp+4h] [ebp-24h]
  unsigned __int16 **v12; // [esp+4h] [ebp-24h]
  struct IStream **v13; // [esp+4h] [ebp-24h]
  const WCHAR *v14; // [esp+Ch] [ebp-1Ch] BYREF
  int v15; // [esp+10h] [ebp-18h]
  int v16; // [esp+14h] [ebp-14h]
  WCHAR *v17; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+1Ch] [ebp-Ch]
  int v19; // [esp+20h] [ebp-8h]
  int v20; // [esp+24h] [ebp-4h] BYREF

  v14 = 0;
  v15 = 0;
  v16 = 0;
  *a2 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  v15 = -1;
  v16 = -1;
  AppLogoPath = ParseAppUserModelId((LPVOID *)&v14, a1, 0, v8, v11);
  if ( AppLogoPath >= 0 )
  {
    v17 = 0;
    v18 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    AppLogoPath = Mtc_GetAppLogoPath(v9, v12);
    if ( AppLogoPath >= 0 )
    {
      v20 = 0;
      AppLogoPath = Mtc_GetAppLogoImageStream(v17, v14, v6, a2, v10, v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return AppLogoPath;
}
