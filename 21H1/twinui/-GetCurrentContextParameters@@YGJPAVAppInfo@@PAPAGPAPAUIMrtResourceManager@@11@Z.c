/*
 * XREFs of ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2
 * Callers:
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA (-GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x100A3E4D (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z @ 0x102B8106 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2EEE (-GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z @ 0x103FEEB8 (-InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z.c)
 */

int __userpurge GetCurrentContextParameters@<eax>(
        unsigned __int16 **a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        unsigned __int16 **a4,
        struct IMrtResourceManager **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  HANDLE v7; // esi
  struct IMrtResourceManager *v8; // edi
  CDefaultUILangugageCache *v9; // ecx
  int CachedDefaultUILanguage; // ebx
  void *v11; // ecx
  signed int LastError; // eax
  bool v13; // sf
  LONG PackageId; // eax
  int v15; // eax
  BYTE *v16; // edi
  LONG v17; // eax
  bool v18; // sf
  LONG PackagePath; // eax
  LONG v20; // eax
  int v21; // edi
  unsigned __int16 *v22; // eax
  LPVOID v23; // eax
  CallerIdentity *v25; // [esp+0h] [ebp-74h]
  TileUtils *v26; // [esp+0h] [ebp-74h]
  void *v27; // [esp+4h] [ebp-70h]
  void **v28; // [esp+4h] [ebp-70h]
  unsigned __int16 **v29; // [esp+8h] [ebp-6Ch]
  struct IPropertyStore *v30; // [esp+8h] [ebp-6Ch]
  _WORD v31[4]; // [esp+10h] [ebp-64h] BYREF
  struct IMrtResourceManager *v32; // [esp+18h] [ebp-5Ch]
  PWSTR path; // [esp+20h] [ebp-54h] BYREF
  int v34; // [esp+24h] [ebp-50h]
  int v35; // [esp+28h] [ebp-4Ch]
  unsigned __int16 *v36; // [esp+2Ch] [ebp-48h] BYREF
  int v37; // [esp+30h] [ebp-44h]
  int v38; // [esp+34h] [ebp-40h]
  int v39; // [esp+38h] [ebp-3Ch] BYREF
  int v40; // [esp+3Ch] [ebp-38h]
  int v41; // [esp+40h] [ebp-34h]
  unsigned __int16 **v42; // [esp+44h] [ebp-30h]
  DWORD dwProcessId; // [esp+48h] [ebp-2Ch] BYREF
  int v44; // [esp+4Ch] [ebp-28h]
  int v45; // [esp+50h] [ebp-24h] BYREF
  struct IMrtResourceManager *v46; // [esp+54h] [ebp-20h]
  BYTE *buffer; // [esp+58h] [ebp-1Ch] BYREF
  UINT32 bufferLength; // [esp+5Ch] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+60h] [ebp-14h] BYREF
  int v50; // [esp+70h] [ebp-4h]

  v42 = a1;
  v44 = a2;
  v7 = 0;
  *a1 = 0;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v8 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v46 = 0;
  path = 0;
  v34 = 0;
  v35 = 0;
  ppv[0] = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
  v37 = -1;
  v38 = -1;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v9, &v36);
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(*(HWND *)(v44 + 12), &dwProcessId);
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( !CAutoHandle_Policy<void *>::IsEmpty(0) )
      CloseHandle(v11);
    if ( v7 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v39);
      v40 = -1;
      v41 = -1;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v25, v27, v29);
      if ( CachedDefaultUILanguage < 0 )
        goto LABEL_42;
      bufferLength = 0;
      PackageId = GetPackageId(v7, &bufferLength, 0);
      CachedDefaultUILanguage = PackageId;
      if ( PackageId > 0 )
        CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
      if ( CachedDefaultUILanguage == -2147024774 )
      {
        if ( !bufferLength )
          goto LABEL_42;
        buffer = 0;
        v15 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, (void **)&buffer, (unsigned int)v26, v28);
        v16 = buffer;
        CachedDefaultUILanguage = v15;
        if ( v15 >= 0 )
        {
          v17 = GetPackageId(v7, &bufferLength, buffer);
          CachedDefaultUILanguage = v17;
          v18 = v17 < 0;
          if ( v17 > 0 )
          {
            CachedDefaultUILanguage = (unsigned __int16)v17 | 0x80070000;
            v18 = 1;
          }
          if ( !v18 )
          {
            buffer = 0;
            PackagePath = GetPackagePath((const PACKAGE_ID *)v16, 0, (UINT32 *)&buffer, 0);
            CachedDefaultUILanguage = PackagePath;
            if ( PackagePath > 0 )
              CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
            if ( CachedDefaultUILanguage == -2147024774 )
            {
              if ( buffer )
              {
                CachedDefaultUILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                            (int)&path,
                                            (unsigned int)buffer);
                v46 = (struct IMrtResourceManager *)path;
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v20 = GetPackagePath((const PACKAGE_ID *)v16, 0, (UINT32 *)&buffer, path);
                  CachedDefaultUILanguage = v20;
                  if ( v20 > 0 )
                    CachedDefaultUILanguage = (unsigned __int16)v20 | 0x80070000;
                }
              }
            }
          }
        }
        CoTaskMemFree(v16);
        v8 = v46;
      }
      if ( CachedDefaultUILanguage >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
        CachedDefaultUILanguage = CoCreateInstance(
                                    &_GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                    0,
                                    1u,
                                    &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                    ppv);
        if ( CachedDefaultUILanguage >= 0 )
        {
          buffer = 0;
          CachedDefaultUILanguage = CoCreateInstance(
                                      &CLSID_InMemoryPropertyStore,
                                      0,
                                      3u,
                                      &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                      (LPVOID *)&buffer);
          v44 = v39;
          if ( CachedDefaultUILanguage >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v45, (struct IPropertyStore *)buffer);
            v32 = v8;
            v21 = v45;
            v31[0] = 31;
            CachedDefaultUILanguage = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v45 + 24))(
                                        *(_DWORD *)(*(_DWORD *)v45 + 24),
                                        v45,
                                        PKEY_AppUserModel_PackageInstallPath,
                                        v31);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v31[0] = 31;
              v32 = (struct IMrtResourceManager *)v44;
              CachedDefaultUILanguage = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v21 + 24))(
                                          *(_DWORD *)(*(_DWORD *)v21 + 24),
                                          v21,
                                          PKEY_AppUserModel_PackageFullName,
                                          v31);
              if ( CachedDefaultUILanguage >= 0 )
                CachedDefaultUILanguage = TileUtils::InitializeMRTResourceManager(
                                            v26,
                                            (struct IMrtResourceManager *)v28,
                                            v30);
            }
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v45);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v22 = v36;
            v36 = 0;
            v38 = 0;
            *v42 = v22;
            v23 = ppv[0];
            v37 = 0;
            ppv[0] = 0;
            *(_DWORD *)a3 = v23;
            if ( a4 )
            {
              v39 = 0;
              v41 = 0;
              v40 = 0;
              *a4 = (unsigned __int16 *)v44;
            }
            if ( a5 )
            {
              path = 0;
              v35 = 0;
              v34 = 0;
              *a5 = v46;
            }
          }
        }
      }
    }
    else
    {
      LastError = GetLastError();
      CachedDefaultUILanguage = LastError;
      v13 = LastError < 0;
      if ( LastError > 0 )
      {
        CachedDefaultUILanguage = (unsigned __int16)LastError | 0x80070000;
        v13 = 1;
      }
      if ( !v13 )
        CachedDefaultUILanguage = -2147467259;
    }
  }
LABEL_42:
  v50 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v7) )
    CloseHandle(v7);
  v50 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v39);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v36);
  return CachedDefaultUILanguage;
}
