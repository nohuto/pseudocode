/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QAEJPBG0PAPAG1@Z @ 0x10212CC3
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8390 (-GetICP@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UAGJPAPAG0@Z @ 0x101F8400 (-GetImpressum@CConnectedSearchShellService@@UAGJPAPAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AA0 (-GetTermsOfUse@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

int __thiscall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const WCHAR *lpValue,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int v5; // ebx
  unsigned __int16 *v6; // eax
  unsigned __int16 *v8; // [esp+0h] [ebp-23Ch]
  unsigned int v9; // [esp+4h] [ebp-238h]
  unsigned __int16 *v10; // [esp+10h] [ebp-22Ch] BYREF
  int v11; // [esp+14h] [ebp-228h]
  int v12; // [esp+18h] [ebp-224h]
  unsigned __int16 *v13; // [esp+1Ch] [ebp-220h] BYREF
  int v14; // [esp+20h] [ebp-21Ch]
  int v15; // [esp+24h] [ebp-218h]
  unsigned __int16 *v16; // [esp+28h] [ebp-214h]
  unsigned __int16 *v17; // [esp+2Ch] [ebp-210h]
  unsigned __int16 pvData[260]; // [esp+30h] [ebp-20Ch] BYREF

  v5 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v11 = 0;
  v16 = 0;
  v10 = 0;
  v12 = 0;
  v17 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( lpValue
    && SHRegGetStringEx(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         lpValue,
         2u,
         pvData,
         0x104u,
         v8,
         v9) >= 0 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v10,
           pvData,
           0xFFFFFFFF);
    if ( v5 < 0 )
      goto LABEL_18;
    v16 = v10;
  }
  if ( a3
    && SHRegGetStringEx(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         HKEY_CURRENT_USER,
         (const WCHAR *)a3,
         2u,
         pvData,
         0x104u,
         v8,
         v9) >= 0 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v13,
           pvData,
           0xFFFFFFFF);
    v6 = v13;
  }
  else
  {
    v6 = v17;
  }
  if ( v5 >= 0 )
  {
    if ( a4 )
    {
      v10 = 0;
      v12 = 0;
      v11 = 0;
      *a4 = v16;
    }
    if ( a5 )
    {
      v13 = 0;
      v15 = 0;
      v14 = 0;
      *a5 = v6;
    }
  }
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v5;
}
