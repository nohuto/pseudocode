/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AAEJXZ @ 0x102029BF
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z @ 0x10202680 (-_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  _DWORD *v1; // ebx
  int ActivationFactory; // esi
  int *v3; // edx
  unsigned __int16 *v4; // esi
  int v5; // esi
  int v6; // ebx
  int v7; // edi
  HSTRING_HEADER *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-58h]
  _DWORD v12[3]; // [esp+Ch] [ebp-50h] BYREF
  int *v13; // [esp+18h] [ebp-44h]
  const WCHAR **v14; // [esp+1Ch] [ebp-40h]
  int v15; // [esp+20h] [ebp-3Ch] BYREF
  int v16; // [esp+24h] [ebp-38h] BYREF
  HSTRING_HEADER v17; // [esp+28h] [ebp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-1Ch] BYREF
  int v19; // [esp+54h] [ebp-8h]

  v1 = (_DWORD *)((char *)this + 40);
  v14 = (const WCHAR **)((char *)this + 40);
  v13 = (int *)((char *)this + 24);
  ActivationFactory = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 10) )
  {
    v13 = v3;
  }
  else if ( *v3 )
  {
    return ActivationFactory;
  }
  v15 = 0;
  v4 = L"windowssearch.com";
  memset(v12, 0, sizeof(v12));
  if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
          L"SearchAuthSignIn") & 0x80000000) == 0 )
    v4 = (unsigned __int16 *)v12[0];
  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v1,
                        v4,
                        0xFFFFFFFF);
  if ( ActivationFactory >= 0 )
  {
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v5 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    ActivationFactory = RoGetActivationFactory(v5, &_GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v15);
    if ( ActivationFactory >= 0 )
    {
      v6 = v15;
      v16 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      v7 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &hstringHeader,
                         (PCWSTR *)&CAuthenticationManager::c_pszAuthPolicy,
                         (const unsigned __int16 *)v14,
                         v10,
                         v11)
                     + 20);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, v14, (int)v14);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, PVOID, int, int *))(*(_DWORD *)v6 + 24))(
                            *(_DWORD *)(*(_DWORD *)v6 + 24),
                            v6,
                            v8[1].Reserved.Reserved1,
                            v7,
                            &v16);
      if ( ActivationFactory >= 0 )
        Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(v13, &v16);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return ActivationFactory;
}
