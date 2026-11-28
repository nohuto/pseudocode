/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803749B4
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180374610 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x180374F00 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18029B720 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804152B8 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x18043A4F8 (TileUtils--s_InitializeMRTResourceManager.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCurrentContextParameters(
        HWND *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *bufferLength)
{
  PWSTR *v7; // r14
  PWSTR v8; // r15
  CDefaultUILangugageCache *v9; // rcx
  int CachedDefaultUILanguage; // esi
  char *v11; // rdi
  unsigned __int16 **v12; // r8
  LONG PackageId; // eax
  void *v14; // rcx
  BYTE *v15; // rbx
  LONG v16; // eax
  LONG PackagePath; // eax
  LONG v18; // eax
  unsigned __int16 *v19; // r13
  BYTE *v20; // rbx
  LPVOID v21; // rsi
  unsigned __int16 *v22; // rax
  struct IMrtResourceManager *v23; // rax
  LPVOID ppv; // [rsp+38h] [rbp-71h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+50h] [rbp-59h]
  __int64 v29; // [rsp+58h] [rbp-51h]
  unsigned __int16 *v30; // [rsp+60h] [rbp-49h] BYREF
  __int64 v31; // [rsp+68h] [rbp-41h]
  __int64 v32; // [rsp+70h] [rbp-39h]
  PWSTR path; // [rsp+78h] [rbp-31h] BYREF
  __int64 v34; // [rsp+80h] [rbp-29h]
  __int64 v35; // [rsp+88h] [rbp-21h]
  BYTE *v36; // [rsp+90h] [rbp-19h] BYREF
  BYTE *v37; // [rsp+98h] [rbp-11h] BYREF
  __int16 v38; // [rsp+A0h] [rbp-9h] BYREF
  void *v39; // [rsp+A8h] [rbp-1h]
  __int64 v40; // [rsp+B8h] [rbp+Fh]
  BYTE *buffer; // [rsp+120h] [rbp+77h] BYREF

  v40 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = bufferLength;
  if ( bufferLength )
    *bufferLength = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v8 = 0LL;
  path = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  v31 = -1LL;
  v32 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v9, &v30);
  v11 = 0LL;
  if ( CachedDefaultUILanguage >= 0 )
  {
    GetWindowThreadProcessId(a1[3], &dwProcessId);
    v11 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    if ( v11 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v11, &v27, v12);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(bufferLength) = 0;
        PackageId = GetPackageId(v11, (UINT32 *)&bufferLength, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)bufferLength )
            goto LABEL_39;
          buffer = 0LL;
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v14, 1, (unsigned int)bufferLength, (void **)&buffer);
          v15 = buffer;
          if ( CachedDefaultUILanguage >= 0 )
          {
            v16 = GetPackageId(v11, (UINT32 *)&bufferLength, buffer);
            CachedDefaultUILanguage = v16;
            if ( v16 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v16 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(buffer) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v15, 0, (UINT32 *)&buffer, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)buffer )
                {
                  CachedDefaultUILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                              (__int64)&path,
                                              (unsigned int)buffer);
                  v8 = path;
                  if ( CachedDefaultUILanguage >= 0 )
                  {
                    v18 = GetPackagePath((const PACKAGE_ID *)v15, 0, (UINT32 *)&buffer, path);
                    CachedDefaultUILanguage = v18;
                    if ( v18 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v18 | 0x80070000;
                  }
                }
              }
            }
          }
          CoTaskMemFree(v15);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      &ppv);
          if ( CachedDefaultUILanguage >= 0 )
          {
            buffer = 0LL;
            CachedDefaultUILanguage = CoCreateInstance(
                                        &CLSID_InMemoryPropertyStore,
                                        0LL,
                                        3u,
                                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        (LPVOID *)&buffer);
            v19 = v27;
            if ( CachedDefaultUILanguage >= 0 )
            {
              v20 = buffer;
              v37 = buffer;
              if ( buffer )
                (*(void (__fastcall **)(BYTE *))(*(_QWORD *)buffer + 8LL))(buffer);
              v38 = 31;
              v39 = v8;
              CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v20 + 48LL))(
                                          v20,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v38);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v38 = 31;
                v39 = v19;
                CachedDefaultUILanguage = (*(__int64 (__fastcall **)(BYTE *, __int128 *, __int16 *))(*(_QWORD *)v20 + 48LL))(
                                            v20,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v38);
                if ( CachedDefaultUILanguage >= 0 )
                {
                  v21 = ppv;
                  v36 = v20;
                  (*(void (__fastcall **)(BYTE *))(*(_QWORD *)v20 + 8LL))(v20);
                  CachedDefaultUILanguage = TileUtils::s_InitializeMRTResourceManager(v21, &v36);
                  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v36);
                }
              }
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v37);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&buffer);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v22 = v30;
              v30 = 0LL;
              v32 = 0LL;
              v31 = 0LL;
              *a2 = v22;
              v23 = (struct IMrtResourceManager *)ppv;
              ppv = 0LL;
              *a3 = v23;
              if ( a4 )
              {
                v27 = 0LL;
                v29 = 0LL;
                v28 = 0LL;
                *a4 = v19;
              }
              if ( v7 )
              {
                path = 0LL;
                v35 = 0LL;
                v34 = 0LL;
                *v7 = v8;
              }
            }
          }
        }
      }
    }
  }
LABEL_39:
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)CachedDefaultUILanguage;
}
