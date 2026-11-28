/*
 * XREFs of ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25
 * Callers:
 *     ?LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x103668CC (-LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QBE?AW4TILE_THEME_SELECTOR@@XZ @ 0x102B0218 (-GetTileColorTheme@CLauncherSettings@@QBE-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2 (-GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceManager@@PAPAG@Z @ 0x10366522 (-GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceMan.c)
 *     ?LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z @ 0x10366875 (-LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YGPBGPBG@Z @ 0x103FF18B (-FindNonMRTImageSubstring@MRTUtils@@YGPBGPBG@Z.c)
 */

HRESULT __userpurge CreateIconFromImagePath@<eax>(
        const wchar_t *a1@<edx>,
        void *a2@<ecx>,
        double a3@<st0>,
        struct AppInfo *a4,
        const unsigned __int16 *a5,
        HICON *a6)
{
  struct AppInfo *v6; // edi
  const wchar_t *v7; // esi
  int ScaleFactorForPart; // ebx
  HRESULT CurrentContextParameters; // ebx
  const unsigned __int16 *v10; // ecx
  struct IWICImagingFactory *v11; // eax
  const unsigned __int16 *v12; // ecx
  struct IWICImagingFactory *v13; // eax
  const unsigned __int16 *v14; // ecx
  struct IWICImagingFactory *v15; // eax
  const unsigned __int16 *v17; // [esp-8h] [ebp-5Ch]
  const unsigned __int16 *v18; // [esp-8h] [ebp-5Ch]
  const unsigned __int16 *v19; // [esp-8h] [ebp-5Ch]
  int v20; // [esp-4h] [ebp-58h]
  unsigned __int16 **v21; // [esp+0h] [ebp-54h]
  MRTUtils *v22; // [esp+0h] [ebp-54h]
  bool v23; // [esp+0h] [ebp-54h]
  HICON *v24; // [esp+4h] [ebp-50h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-50h]
  HICON *v26; // [esp+4h] [ebp-50h]
  int v27; // [esp+Ch] [ebp-48h] BYREF
  int v28; // [esp+10h] [ebp-44h]
  int v29; // [esp+14h] [ebp-40h]
  struct IMrtResourceManager *v30; // [esp+18h] [ebp-3Ch] BYREF
  int v31; // [esp+1Ch] [ebp-38h]
  int v32; // [esp+20h] [ebp-34h]
  unsigned __int16 *v33; // [esp+24h] [ebp-30h] BYREF
  int v34; // [esp+28h] [ebp-2Ch]
  int v35; // [esp+2Ch] [ebp-28h]
  int v36; // [esp+30h] [ebp-24h] BYREF
  int v37; // [esp+34h] [ebp-20h]
  int v38; // [esp+38h] [ebp-1Ch]
  int v39; // [esp+3Ch] [ebp-18h]
  int TileColorTheme; // [esp+40h] [ebp-14h]
  const wchar_t *v41; // [esp+44h] [ebp-10h]
  int v42; // [esp+48h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+4Ch] [ebp-8h] BYREF
  int v44; // [esp+50h] [ebp-4h]

  v6 = a4;
  v7 = a1;
  v41 = a1;
  ppv = a2;
  *(_DWORD *)a4 = 0;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((int)a2);
  v39 = ScaleFactorForPart;
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 140 || ScaleFactorForPart == 150 || ScaleFactorForPart == 160 )
  {
    v20 = 56;
  }
  else if ( ScaleFactorForPart == 180 || ScaleFactorForPart == 225 )
  {
    v20 = 72;
  }
  else
  {
    v20 = 40;
  }
  v44 = v20;
  if ( !v7 || !*v7 )
    return -2147221497;
  if ( !__wcsicmp(v7, L".Default_Dark_Icon") || !__wcsicmp(v7, L".Default_Light_Icon") )
  {
    __wcsicmp(v7, L".Default_Light_Icon");
    return LoadDefaultIcon((bool)a4, (unsigned int)v21, v24);
  }
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v42 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
  v31 = -1;
  v32 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
  v34 = -1;
  v35 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  v28 = -1;
  v29 = -1;
  CurrentContextParameters = GetCurrentContextParameters(
                               (struct AppInfo *)&v42,
                               &v33,
                               &v30,
                               v21,
                               (unsigned __int16 **)v24);
  if ( CurrentContextParameters >= 0 )
  {
    ppv = 0;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0,
                                 1u,
                                 &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 &ppv);
    if ( CurrentContextParameters < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      goto LABEL_28;
    }
    v36 = 0;
    v37 = 0;
    v38 = 0;
    if ( MRTUtils::FindNonMRTImageSubstring(v22, v25) == v7 )
      goto LABEL_22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
    v37 = -1;
    v38 = -1;
    CurrentContextParameters = GetLocalizedIconPath(v7, v30, v33, v39, TileColorTheme, v27, v42, &v36);
    if ( CurrentContextParameters < 0 )
      goto LABEL_22;
    v17 = v10;
    v11 = (struct IWICImagingFactory *)DirectUI::RelPixToPixel(v44, a3);
    CreateIconFromImagePathWithWIC(v11, v17, (unsigned int)a4, v23, v26);
    v6 = a4;
    if ( *(_DWORD *)a4 )
    {
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
      goto LABEL_27;
    }
    if ( TileColorTheme )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
      v37 = -1;
      v38 = -1;
      v7 = v41;
      CurrentContextParameters = GetLocalizedIconPath(v41, v30, v33, v39, 0, v27, v42, &v36);
      if ( CurrentContextParameters < 0 )
      {
LABEL_22:
        if ( !*(_DWORD *)v6 )
        {
          CurrentContextParameters = STORAGE_SHValidateMSUri(v7);
          if ( CurrentContextParameters >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
            v37 = -1;
            v38 = -1;
            CurrentContextParameters = STORAGE_SHGetPathFromMsUri(v7, v33, &v36);
            if ( CurrentContextParameters >= 0 )
            {
              v19 = v14;
              v15 = (struct IWICImagingFactory *)DirectUI::RelPixToPixel(v44, a3);
              CreateIconFromImagePathWithWIC(v15, v19, (unsigned int)a4, v23, v26);
            }
          }
        }
        goto LABEL_26;
      }
      v18 = v12;
      v13 = (struct IWICImagingFactory *)DirectUI::RelPixToPixel(v44, a3);
      CreateIconFromImagePathWithWIC(v13, v18, (unsigned int)a4, v23, v26);
      v6 = a4;
    }
    v7 = v41;
    goto LABEL_22;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  return CurrentContextParameters;
}
