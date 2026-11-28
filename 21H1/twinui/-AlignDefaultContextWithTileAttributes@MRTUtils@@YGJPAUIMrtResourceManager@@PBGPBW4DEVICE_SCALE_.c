/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B
 * Callers:
 *     ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA (-GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     s_SetResourceContext @ 0x103FF403 (s_SetResourceContext.c)
 */

int __userpurge MRTUtils::AlignDefaultContextWithTileAttributes@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        MRTUtils *this,
        struct IMrtResourceManager *a4,
        const unsigned __int16 *a5,
        const enum DEVICE_SCALE_FACTOR *a6,
        const enum TILE_DUI_TEMPLATE *a7,
        const enum TILE_THEME_SELECTOR *a8)
{
  int v10; // ecx
  int v11; // esi
  int v12; // esi
  _DWORD v14[3]; // [esp+Ch] [ebp-20h] BYREF
  int v15; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+1Ch] [ebp-10h]
  int v17; // [esp+20h] [ebp-Ch]
  int v18; // [esp+24h] [ebp-8h]
  int v19; // [esp+28h] [ebp-4h] BYREF

  v18 = a2;
  v19 = 0;
  memset(v14, 0, sizeof(v14));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)CreateMRTResourceContext_Start,
      a1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v11 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a2 + 36))(
          *(_DWORD *)(*(_DWORD *)a2 + 36),
          v18,
          &_GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          &v19);
  if ( v11 >= 0 )
  {
    if ( a1 )
    {
      v12 = v19;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
      v16 = -1;
      v17 = -1;
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             &v15) >= 0
        && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v15) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (int)v14,
          (int)L"%s;%s",
          a1,
          v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    }
    v11 = s_SetResourceContext(this, a4, a5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(v10, (const EVENT_DESCRIPTOR *)CreateMRTResourceContext_Stop, a1, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v11;
}
