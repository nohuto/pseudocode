/*
 * XREFs of ?_GetModernAppDetails@CTransportControlsManager@@AAEJPBGPAPAG1@Z @ 0x103CA827
 * Callers:
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z @ 0x103C9C78 (-_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

HRESULT __thiscall CTransportControlsManager::_GetModernAppDetails(
        CTransportControlsManager *this,
        const WCHAR *pszItem,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  HRESULT v4; // esi
  void *v5; // edi
  void *v6; // edi
  unsigned __int16 *v7; // eax
  unsigned __int16 **v9; // [esp+0h] [ebp-28h]
  unsigned __int16 **v10; // [esp+4h] [ebp-24h]
  unsigned __int16 *v11; // [esp+Ch] [ebp-1Ch] BYREF
  int v12; // [esp+10h] [ebp-18h]
  int v13; // [esp+14h] [ebp-14h]
  unsigned __int16 *v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  void *ppv; // [esp+24h] [ebp-4h] BYREF

  v11 = 0;
  v12 = 0;
  *a3 = 0;
  *a4 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v4 < 0 )
    goto LABEL_8;
  v5 = ppv;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  v4 = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **))(*(_DWORD *)v5 + 68))(
         *(_DWORD *)(*(_DWORD *)v5 + 68),
         v5,
         PKEY_Tile_LongDisplayName,
         &v11);
  if ( v4 < 0 )
    goto LABEL_8;
  v6 = ppv;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  v15 = -1;
  v16 = -1;
  v4 = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **))(*(_DWORD *)v6 + 68))(
         *(_DWORD *)(*(_DWORD *)v6 + 68),
         v6,
         PKEY_AppUserModel_PackageFullName,
         &v14);
  if ( v4 >= 0 )
    goto LABEL_5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  v15 = -1;
  v16 = -1;
  v4 = ParseAppUserModelId((LPVOID *)&v14, (const unsigned __int16 *)pszItem, 0, v9, v10);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        22,
        (int)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
    }
  }
  else
  {
LABEL_5:
    *a3 = v11;
    v7 = v14;
    v11 = 0;
    v13 = 0;
    v12 = 0;
    v14 = 0;
    v16 = 0;
    v15 = 0;
    *a4 = v7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v4;
}
