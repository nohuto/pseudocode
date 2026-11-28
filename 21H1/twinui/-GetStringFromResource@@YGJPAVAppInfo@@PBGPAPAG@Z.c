/*
 * XREFs of ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA
 * Callers:
 *     ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712 (-Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QBE?AW4TILE_THEME_SELECTOR@@XZ @ 0x102B0218 (-GetTileColorTheme@CLauncherSettings@@QBE-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2 (-GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B (-AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_.c)
 */

int __userpurge GetStringFromResource@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int CurrentContextParameters; // edi
  int v7; // esi
  int v8; // ecx
  unsigned __int16 **v10; // [esp+0h] [ebp-34h]
  const enum DEVICE_SCALE_FACTOR *v11; // [esp+0h] [ebp-34h]
  unsigned __int16 **v12; // [esp+4h] [ebp-30h]
  const enum TILE_DUI_TEMPLATE *v13; // [esp+4h] [ebp-30h]
  const enum TILE_THEME_SELECTOR *v14; // [esp+8h] [ebp-2Ch]
  unsigned __int16 *v15; // [esp+Ch] [ebp-28h] BYREF
  int v16; // [esp+10h] [ebp-24h]
  int v17; // [esp+14h] [ebp-20h]
  int v18; // [esp+18h] [ebp-1Ch]
  int ScaleFactorForPart; // [esp+1Ch] [ebp-18h] BYREF
  int v20; // [esp+20h] [ebp-14h] BYREF
  unsigned __int16 v21[2]; // [esp+24h] [ebp-10h] BYREF
  int v22; // [esp+28h] [ebp-Ch] BYREF
  int v23; // [esp+2Ch] [ebp-8h] BYREF
  int v24; // [esp+30h] [ebp-4h] BYREF

  v18 = a1;
  *(_DWORD *)a3 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  CurrentContextParameters = GetCurrentContextParameters(&v15, a2, (struct AppInfo *)&v22, 0, 0, v10, v12);
  if ( CurrentContextParameters >= 0 )
  {
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v7 = v22;
    CurrentContextParameters = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v22 + 36))(
                                 *(_DWORD *)(*(_DWORD *)v22 + 36),
                                 v22,
                                 &_GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                                 &v23);
    if ( CurrentContextParameters >= 0 )
    {
      v24 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      CurrentContextParameters = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v7 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v7 + 28),
                                   v7,
                                   &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                   &v24);
      if ( CurrentContextParameters >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v8);
        *(_DWORD *)v21 = CLauncherSettings::GetTileColorTheme();
        v20 = 2;
        CurrentContextParameters = MRTUtils::AlignDefaultContextWithTileAttributes(
                                     (MRTUtils *)&ScaleFactorForPart,
                                     (struct IMrtResourceManager *)&v20,
                                     v21,
                                     v11,
                                     v13,
                                     v14);
        if ( CurrentContextParameters >= 0 )
          CurrentContextParameters = (*(int (__thiscall **)(_DWORD, int, int, int, struct AppInfo *))(*(_DWORD *)v24 + 24))(
                                       *(_DWORD *)(*(_DWORD *)v24 + 24),
                                       v24,
                                       v23,
                                       v18,
                                       a3);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  return CurrentContextParameters;
}
