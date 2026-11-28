/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8C90 (-GetUserAgentString@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     _UrlEncode@8 @ 0x103CE69D (_UrlEncode@8.c)
 */

int __thiscall CConnectedSearchTransport::s_GetUserAgentString(wchar_t *this)
{
  signed int v2; // eax
  int v3; // edi
  bool v4; // sf
  unsigned __int16 *v5; // eax
  int v6; // eax
  signed int v7; // eax
  bool v8; // sf
  POINTER_DEVICE_INFO *v9; // eax
  size_t *p_displayOrientation; // esi
  UINT32 v11; // ecx
  _DWORD *v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  int v15; // eax
  _BYTE SystemInfo[44]; // [esp+Ch] [ebp-18Ch] BYREF
  _DWORD v18[3]; // [esp+38h] [ebp-160h] BYREF
  int v19[3]; // [esp+44h] [ebp-154h] BYREF
  int v20[3]; // [esp+50h] [ebp-148h] BYREF
  UINT32 deviceCount; // [esp+5Ch] [ebp-13Ch] BYREF
  int v22; // [esp+60h] [ebp-138h] BYREF
  int v23; // [esp+64h] [ebp-134h]
  int v24; // [esp+68h] [ebp-130h]
  LPWSTR ppwsz; // [esp+6Ch] [ebp-12Ch] BYREF
  int v26; // [esp+70h] [ebp-128h]
  int v27; // [esp+74h] [ebp-124h]
  _OSVERSIONINFOW VersionInformation; // [esp+78h] [ebp-120h] BYREF
  unsigned __int16 v29; // [esp+18Ch] [ebp-Ch]
  unsigned __int16 v30; // [esp+18Eh] [ebp-Ah]

  VersionInformation.dwOSVersionInfoSize = 284;
  *(_DWORD *)this = 0;
  if ( GetVersionExW(&VersionInformation) )
  {
    GetSystemInfo((LPSYSTEM_INFO)SystemInfo);
    memset(v18, 0, sizeof(v18));
    if ( *(_WORD *)SystemInfo )
    {
      if ( *(unsigned __int16 *)SystemInfo == 5 )
      {
        v5 = L"arm";
      }
      else if ( *(unsigned __int16 *)SystemInfo == 9 )
      {
        v5 = L"x64";
      }
      else
      {
        v5 = (unsigned __int16 *)&pszDefault;
      }
    }
    else
    {
      v5 = L"x86";
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v18,
           v5,
           0xFFFFFFFF);
    if ( v3 >= 0 )
    {
      InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0, 0);
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)&v22,
             (int)L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
             VersionInformation.dwMajorVersion,
             VersionInformation.dwMinorVersion,
             v29,
             v30,
             VersionInformation.dwBuildNumber,
             g_clientRevisionNumber,
             v18[0]);
      if ( v3 >= 0 )
      {
        memset(v19, 0, sizeof(v19));
        if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                L"SystemManufacturer") & 0x80000000) == 0 )
        {
          ppwsz = 0;
          v26 = 0;
          v27 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
          v26 = -1;
          v27 = -1;
          v3 = UrlEncode(v19[0], &ppwsz);
          if ( v3 >= 0 )
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   &v22,
                   (const unsigned __int16 *)ppwsz);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
        }
        if ( v3 >= 0 )
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v22, L";");
        memset(v20, 0, sizeof(v20));
        if ( v3 >= 0 )
        {
          if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  L"SystemProductName") & 0x80000000) == 0 )
          {
            ppwsz = 0;
            v26 = 0;
            v27 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
            v26 = -1;
            v27 = -1;
            v3 = UrlEncode(v20[0], &ppwsz);
            if ( v3 >= 0 )
              v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     &v22,
                     (const unsigned __int16 *)ppwsz);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
          }
          if ( v3 >= 0 )
          {
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v22, L";");
            if ( v3 >= 0 )
            {
              v6 = PowerDeterminePlatformRoleEx(2);
              v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     &v22,
                     off_10024B28[v6]);
              if ( v3 >= 0 )
              {
                v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &v22,
                       L";");
                if ( v3 >= 0 )
                {
                  if ( (int)GetAppModelVersion(&SystemInfo[36]) >= 0 )
                  {
                    ppwsz = 0;
                    v26 = 0;
                    v27 = 0;
                    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (int)&ppwsz,
                           (int)L"%hu.%hu.%hu",
                           *(unsigned __int16 *)&SystemInfo[42],
                           *(unsigned __int16 *)&SystemInfo[40],
                           *(unsigned __int16 *)&SystemInfo[38]);
                    if ( v3 >= 0 )
                      v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                             &v22,
                             (const unsigned __int16 *)ppwsz);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
                  }
                  if ( v3 >= 0 )
                  {
                    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v22,
                           L";");
                    if ( v3 >= 0 )
                    {
                      deviceCount = 0;
                      if ( GetPointerDevices(&deviceCount, 0) )
                      {
                        if ( !deviceCount )
                          goto LABEL_56;
                        v9 = (POINTER_DEVICE_INFO *)operator new[](1064 * deviceCount);
                        p_displayOrientation = (size_t *)&v9->displayOrientation;
                        if ( v9 )
                        {
                          if ( GetPointerDevices(&deviceCount, v9) )
                          {
                            v11 = 0;
                            v3 = 0;
                            if ( deviceCount )
                            {
                              v12 = p_displayOrientation + 1;
                              while ( *v12 != 3 )
                              {
                                ++v11;
                                v12 += 266;
                                if ( v11 >= deviceCount )
                                  goto LABEL_55;
                              }
                              v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                     this,
                                     p_displayOrientation,
                                     &v22,
                                     (unsigned int)L"%s;",
                                     L"Touch");
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v3 = LastError;
                            v14 = LastError < 0;
                            if ( LastError > 0 )
                            {
                              v3 = (unsigned __int16)LastError | 0x80070000;
                              v14 = 1;
                            }
                            if ( !v14 )
                              v3 = -2147467259;
                          }
                        }
                        else
                        {
                          v3 = -2147024882;
                        }
LABEL_55:
                        operator delete(p_displayOrientation);
                        if ( v3 >= 0 )
                        {
LABEL_56:
                          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                 &v22,
                                 L")");
                          if ( v3 >= 0 )
                          {
                            v15 = v22;
                            v22 = 0;
                            v24 = 0;
                            v23 = 0;
                            *(_DWORD *)this = v15;
                          }
                        }
                      }
                      else
                      {
                        v7 = GetLastError();
                        v3 = v7;
                        v8 = v7 < 0;
                        if ( v7 > 0 )
                        {
                          v3 = (unsigned __int16)v7 | 0x80070000;
                          v8 = 1;
                        }
                        if ( !v8 )
                          v3 = -2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
  }
  else
  {
    v2 = GetLastError();
    v3 = v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v3;
}
