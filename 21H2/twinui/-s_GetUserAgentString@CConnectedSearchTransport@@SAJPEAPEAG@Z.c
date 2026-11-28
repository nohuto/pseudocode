/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801BDB48
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A88C0 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BC94C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006B8A8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A31C0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18013E8D0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180145534 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     UrlEncode @ 0x1803FB06C (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  int v3; // eax
  char *v4; // rbx
  __int64 v5; // rax
  const char *v6; // rdx
  _WORD *i; // rcx
  __int16 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  char *v11; // rdx
  __int16 v12; // r8
  int v13; // eax
  __int64 v14; // rax
  char *v15; // rdx
  __int16 v16; // r8
  int v17; // eax
  __int64 v18; // rax
  char *v19; // rdx
  __int16 v20; // r8
  int v21; // eax
  size_t v22; // rax
  POINTER_DEVICE_INFO *v23; // rax
  POINTER_DEVICE_INFO *v24; // rbx
  int v25; // edx
  __int64 v27; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  char *v35; // [rsp+90h] [rbp-78h] BYREF
  __int64 v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v38; // [rsp+A8h] [rbp-60h] BYREF
  BYTE *v39[3]; // [rsp+B0h] [rbp-58h] BYREF
  BYTE *v40[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v43; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v44; // [rsp+22Eh] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v35,
                3uLL);
        v4 = v35;
        Error = v13;
        if ( v13 < 0 )
          goto LABEL_29;
        v14 = 4LL;
        v15 = (char *)((char *)L"arm" - v35);
        for ( i = v35; --v14; ++i )
        {
          v16 = *(_WORD *)((char *)i + (_QWORD)v15);
          if ( !v16 )
            break;
          *i = v16;
        }
      }
      else
      {
        if ( SystemInfo.wProcessorArchitecture != 9 )
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v35,
                 0LL);
          v4 = v35;
          Error = v3;
          if ( v3 < 0 )
            goto LABEL_29;
          v5 = 1LL;
          v6 = (const char *)(&word_1804A34A3[1] - v35);
          for ( i = v35; --v5; ++i )
          {
            v8 = *(_WORD *)&v6[(_QWORD)i];
            if ( !v8 )
              break;
            *i = v8;
          }
          v36 = 0LL;
          goto LABEL_28;
        }
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)&v35,
               3uLL);
        v4 = v35;
        Error = v9;
        if ( v9 < 0 )
          goto LABEL_29;
        v10 = 4LL;
        v11 = (char *)((char *)L"x64" - v35);
        for ( i = v35; --v10; ++i )
        {
          v12 = *(_WORD *)((char *)i + (_QWORD)v11);
          if ( !v12 )
            break;
          *i = v12;
        }
      }
    }
    else
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v35,
              3uLL);
      v4 = v35;
      Error = v17;
      if ( v17 < 0 )
        goto LABEL_29;
      v18 = 4LL;
      v19 = (char *)((char *)L"x86" - v35);
      for ( i = v35; --v18; ++i )
      {
        v20 = *(_WORD *)((char *)i + (_QWORD)v19);
        if ( !v20 )
          break;
        *i = v20;
      }
    }
    v36 = 3LL;
LABEL_28:
    *i = 0;
LABEL_29:
    if ( Error < 0 )
    {
LABEL_74:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      return (unsigned int)Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v32,
              (__int64)L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v43,
              v44,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v4);
    if ( Error < 0 )
    {
LABEL_73:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      goto LABEL_74;
    }
    memset(v40, 0, sizeof(v40));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v40,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (const WCHAR *)L"SystemManufacturer") >= 0 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      Error = UrlEncode(v40[0], &v29);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v32,
                  v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                (__int64 *)&v32,
                (char *)L";",
                1uLL);
    memset(v39, 0, sizeof(v39));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  v39,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (const WCHAR *)L"SystemProductName") >= 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        Error = UrlEncode(v39[0], &v29);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v32,
                    v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  (__int64 *)&v32,
                  (char *)L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v21 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v32,
                    (__int64)off_18048ED80[v21]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      (__int64 *)&v32,
                      (char *)L";",
                      1uLL);
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&v38) >= 0 )
              {
                v29 = 0LL;
                LODWORD(v27) = WORD1(v38);
                v30 = 0LL;
                v31 = 0LL;
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (__int64)&v29,
                          (__int64)L"%hu.%hu.%hu",
                          HIWORD(v38),
                          WORD2(v38),
                          v27);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64)&v32,
                            v29);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          (__int64 *)&v32,
                          (char *)L";",
                          1uLL);
                if ( Error >= 0 )
                {
                  deviceCount[0] = 0;
                  if ( GetPointerDevices(deviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_55;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_55:
                    if ( !deviceCount[0] )
                    {
LABEL_69:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                  (__int64 *)&v32,
                                  (char *)L")",
                                  1uLL);
                        if ( Error >= 0 )
                        {
                          *a1 = v32;
                          v32 = 0LL;
                          v34 = 0LL;
                          v33 = 0LL;
                        }
                      }
                      goto LABEL_72;
                    }
                    v22 = 1080LL * deviceCount[0];
                    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
                      v22 = -1LL;
                    v23 = (POINTER_DEVICE_INFO *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
                    v24 = v23;
                    if ( !v23 )
                    {
                      Error = -2147024882;
LABEL_68:
                      operator delete(v24);
                      goto LABEL_69;
                    }
                    if ( GetPointerDevices(deviceCount, v23) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_68;
                    }
                    v25 = 0;
                    if ( deviceCount[0] )
                    {
                      while ( v24[v25].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v25 >= deviceCount[0] )
                          goto LABEL_68;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &v32,
                                L"%s;",
                                L"Touch");
                    }
                    goto LABEL_68;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_72:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v40);
    goto LABEL_73;
  }
  return (unsigned int)Error;
}
