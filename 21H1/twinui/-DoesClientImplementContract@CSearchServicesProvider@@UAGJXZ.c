/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ @ 0x103585D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x10358766 (-s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z @ 0x103E4901 (-GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z.c)
 */

int __stdcall CSearchServicesProvider::DoesClientImplementContract(CSearchServicesProvider *this)
{
  int v1; // ebx
  CallerIdentity *v3; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v4; // [esp+0h] [ebp-14h]
  struct Windows::Foundation::IExtensionRegistration **v5; // [esp+4h] [ebp-10h] BYREF
  int v6; // [esp+8h] [ebp-Ch]
  int v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h] BYREF

  if ( CallerIdentity::GetCallingProcessType(v3, (enum PROCESS_UICONTEXT *)v5) >= 0 && v8 == 2 )
    return 0;
  v1 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  v6 = -1;
  v7 = -1;
  if ( CallerIdentity::GetCallingProcessAppId(&v5) >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    LOBYTE(v1) = s_GetExtensionRegistrationByAppId(v4, v5) < 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  return v1;
}
