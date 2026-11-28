/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801C9E84
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A7D30 (-GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x1801A7DC0 (-GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A8650 (-GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18018220C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // r15
  int v9; // edi
  int v10; // eax
  unsigned __int16 *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v15 = 0LL;
  v7 = 0LL;
  v16 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  v9 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a2,
         2u,
         v18,
         0x104u) >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v15,
           (__int64)v18,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 < 0 )
      goto LABEL_17;
    v7 = v15;
  }
  if ( a3
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a3,
         2u,
         v18,
         0x104u) >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v12,
            (__int64)v18,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v12;
    v9 = v10;
  }
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a4 = v7;
    }
    if ( a5 )
    {
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a5 = v8;
    }
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v9;
}
