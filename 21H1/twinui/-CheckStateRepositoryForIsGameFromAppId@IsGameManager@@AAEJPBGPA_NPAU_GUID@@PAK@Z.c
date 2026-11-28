/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsCheckStateRepositoryMocked@@YG_NPA_NPAE@Z @ 0x100AA6DD (-IsCheckStateRepositoryMocked@@YG_NPA_NPAE@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z @ 0x100AA6E6 (--$-0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z @ 0x100B3E98 (--$-0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E0010 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z @ 0x101E0385 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z.c)
 */

int __thiscall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  IsGameManager *v5; // esi
  struct _GUID *v6; // edi
  const unsigned __int16 *v7; // ecx
  int v8; // esi
  int ActivationFactory; // edi
  int v10; // edi
  void *v11; // eax
  int v12; // esi
  int v13; // esi
  int v14; // edi
  int v15; // ebx
  int v16; // edi
  void *v17; // eax
  char v18; // bl
  int v19; // ecx
  IsGameManager *v20; // ebx
  int v21; // eax
  const WCHAR *StringRawBuffer; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  void *v27; // eax
  int v28; // eax
  void *v29; // eax
  bool v30; // al
  void *updated; // eax
  bool *v32; // [esp+0h] [ebp-E0h]
  CallerIdentity *v33; // [esp+0h] [ebp-E0h]
  int v34; // [esp+0h] [ebp-E0h]
  unsigned __int8 *v35; // [esp+4h] [ebp-DCh]
  const unsigned __int16 *v36; // [esp+4h] [ebp-DCh]
  unsigned __int16 **v37; // [esp+8h] [ebp-D8h]
  int v38; // [esp+14h] [ebp-CCh] BYREF
  bool *v39; // [esp+18h] [ebp-C8h]
  unsigned __int16 *v40; // [esp+1Ch] [ebp-C4h]
  int v41; // [esp+20h] [ebp-C0h] BYREF
  struct _GUID *v42; // [esp+24h] [ebp-BCh]
  unsigned int v43; // [esp+28h] [ebp-B8h] BYREF
  unsigned __int16 *v44; // [esp+2Ch] [ebp-B4h] BYREF
  int v45; // [esp+30h] [ebp-B0h]
  int v46; // [esp+34h] [ebp-ACh]
  int v47; // [esp+38h] [ebp-A8h] BYREF
  HSTRING v48; // [esp+3Ch] [ebp-A4h] BYREF
  IsGameManager *v49; // [esp+40h] [ebp-A0h]
  int v50; // [esp+44h] [ebp-9Ch] BYREF
  int v51; // [esp+48h] [ebp-98h] BYREF
  int v52; // [esp+4Ch] [ebp-94h] BYREF
  int v53; // [esp+50h] [ebp-90h] BYREF
  HSTRING v54; // [esp+54h] [ebp-8Ch] BYREF
  int v55; // [esp+58h] [ebp-88h] BYREF
  char v56; // [esp+5Dh] [ebp-83h] BYREF
  char v57; // [esp+5Eh] [ebp-82h]
  char v58; // [esp+5Fh] [ebp-81h] BYREF
  HSTRING v59; // [esp+60h] [ebp-80h] BYREF
  HSTRING v60; // [esp+78h] [ebp-68h] BYREF
  HSTRING v61; // [esp+90h] [ebp-50h] BYREF
  HSTRING_HEADER v62; // [esp+94h] [ebp-4Ch] BYREF
  HSTRING string; // [esp+A8h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+ACh] [ebp-34h] BYREF
  int v65; // [esp+C0h] [ebp-20h] BYREF
  int v66; // [esp+C4h] [ebp-1Ch]
  int v67; // [esp+C8h] [ebp-18h]
  int v68; // [esp+CCh] [ebp-14h]
  int v69; // [esp+DCh] [ebp-4h]

  v5 = this;
  v49 = this;
  v6 = a4;
  v40 = a2;
  v39 = a3;
  v42 = a4;
  v50 = 0;
  v69 = 5;
  v47 = 0;
  v51 = 0;
  v52 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v48 = 0;
  v57 = 0;
  v58 = 0;
  *a3 = 0;
  if ( IsCheckStateRepositoryMocked(v32, v35) )
  {
    v18 = v57;
    goto LABEL_25;
  }
  v57 = 0;
  v58 = 0;
  v8 = *(_DWORD *)Windows::Internal::StringReference::StringReference(&v60, (const unsigned __int16 (*)[41])v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
  ActivationFactory = RoGetActivationFactory(v8, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v47);
  if ( ActivationFactory < 0 )
    goto LABEL_32;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
  v45 = -1;
  v46 = -1;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(v33, v36, v37);
  if ( ActivationFactory < 0 )
    goto LABEL_32;
  ActivationFactory = v44
                    ? Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v48, v44)
                    : -2147467261;
  if ( ActivationFactory < 0 )
    goto LABEL_32;
  v10 = v47;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING, int *))(*(_DWORD *)v10 + 208))(
                  *(_DWORD *)(*(_DWORD *)v10 + 208),
                  v10,
                  0,
                  v48,
                  &v50);
  v12 = (int)v11;
  ActivationFactory = -2147023728;
  if ( v11 == (void *)-2147023728 )
    goto LABEL_29;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v11,
      (unsigned int)v33,
      (const char *)v36,
      (int)v37);
    ActivationFactory = v12;
    goto LABEL_29;
  }
  v13 = *(_DWORD *)Windows::Internal::StringReference::StringReference(
                     &v59,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v13, &_GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v51);
  if ( ActivationFactory < 0 )
    goto LABEL_32;
  v14 = v51;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v52);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, HSTRING, int *))(*(_DWORD *)v14 + 196))(
                        *(_DWORD *)(*(_DWORD *)v14 + 196),
                        v14,
                        v50,
                        string,
                        &v52);
  if ( ActivationFactory < 0
    || (ActivationFactory = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v52 + 28))(
                              *(_DWORD *)(*(_DWORD *)v52 + 28),
                              v52,
                              &v43),
        ActivationFactory < 0) )
  {
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)ActivationFactory,
      (unsigned int)v33,
      (const char *)v36,
      (int)v37);
    goto LABEL_29;
  }
  v15 = 0;
  if ( !v43 )
  {
LABEL_15:
    v53 = 0;
    LOBYTE(v69) = 8;
    v16 = v51;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &v62, &v61) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING, _DWORD, int *))(*(_DWORD *)v16 + 152))(
                    *(_DWORD *)(*(_DWORD *)v16 + 152),
                    v16,
                    v50,
                    v61,
                    0,
                    &v53);
    if ( (int)v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v17,
        (unsigned int)v33,
        (const char *)v36,
        (int)v37);
    if ( v53 )
    {
      v27 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v53 + 136))(
                      *(_DWORD *)(*(_DWORD *)v53 + 136),
                      v53,
                      &v58);
      if ( (int)v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v27,
          (unsigned int)v33,
          (const char *)v36,
          (int)v37);
    }
    v18 = v57;
    if ( v57 )
      *v39 = v58 == 0;
    LOBYTE(v69) = 5;
    v19 = v53;
    if ( v53 )
    {
      v53 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
    v5 = v49;
    v6 = v42;
LABEL_25:
    if ( v18 )
    {
      if ( !v58 )
      {
        v30 = 0;
        goto LABEL_69;
      }
    }
    else if ( !v58 )
    {
      v20 = v49;
      v21 = *((_DWORD *)v49 + 3);
      v65 = 0;
      v66 = *(&dword_10036480 + 1);
      v67 = *(&dword_10036480 + 2);
      v68 = *(&dword_10036480 + 3);
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *, int *))(*(_DWORD *)v21 + 20))(
             *(_DWORD *)(*(_DWORD *)v21 + 20),
             v21,
             v40,
             &v65) >= 0 )
      {
        v28 = *((_DWORD *)v20 + 3);
        v41 = 0;
        v38 = 4;
        if ( (*(int (__thiscall **)(_DWORD, int, int, int, int, int, int, int *, int *))(*(_DWORD *)v28 + 32))(
               *(_DWORD *)(*(_DWORD *)v28 + 32),
               v28,
               v65,
               v66,
               v67,
               v68,
               11,
               &v41,
               &v38) >= 0 )
        {
          if ( v41 )
          {
            v29 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**((_DWORD **)v49 + 3) + 4))(
                            *(_DWORD *)(**((_DWORD **)v49 + 3) + 4),
                            *((_DWORD *)v49 + 3),
                            v65,
                            v66,
                            v67,
                            v68);
            if ( (int)v29 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                v29,
                (unsigned int)v33,
                (const char *)v36,
                (int)v37);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v34);
            }
          }
        }
      }
LABEL_28:
      ActivationFactory = 0;
      goto LABEL_29;
    }
    v30 = 1;
LABEL_69:
    updated = (void *)IsGameManager::UpdateGameConfigStoreForStoreApp(v5, v40, v30, v6, a5);
    if ( (int)updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        updated,
        (unsigned int)v33,
        (const char *)v36,
        (int)v37);
    goto LABEL_28;
  }
  while ( 1 )
  {
    v55 = 0;
    v54 = 0;
    LOBYTE(v69) = 7;
    v56 = 1;
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v52 + 24))(
                          *(_DWORD *)(*(_DWORD *)v52 + 24),
                          v52,
                          v15,
                          &v55);
    if ( ActivationFactory < 0 )
      break;
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v55 + 88))(
                          *(_DWORD *)(*(_DWORD *)v55 + 88),
                          v55,
                          &v56);
    if ( ActivationFactory < 0 )
      break;
    if ( !v56 )
    {
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v55 + 96))(
                            *(_DWORD *)(*(_DWORD *)v55 + 96),
                            v55,
                            &v54);
      if ( ActivationFactory < 0 )
        break;
      StringRawBuffer = WindowsGetStringRawBuffer(v54, 0);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        LOBYTE(v69) = 6;
        v57 = 1;
        if ( v54 )
          WindowsDeleteString(v54);
        LOBYTE(v69) = 5;
        v24 = v55;
        if ( v55 )
        {
          v55 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
        }
        goto LABEL_15;
      }
    }
    LOBYTE(v69) = 6;
    if ( v54 )
      WindowsDeleteString(v54);
    LOBYTE(v69) = 5;
    v25 = v55;
    if ( v55 )
    {
      v55 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
    }
    if ( ++v15 >= v43 )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (void *)ActivationFactory,
    (unsigned int)v33,
    (const char *)v36,
    (int)v37);
  LOBYTE(v69) = 6;
  if ( v54 )
    WindowsDeleteString(v54);
  LOBYTE(v69) = 5;
  v26 = v55;
  if ( v55 )
  {
    v55 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
  }
LABEL_29:
  LOBYTE(v69) = 4;
  if ( v48 )
    WindowsDeleteString(v48);
  LOBYTE(v69) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
  LOBYTE(v69) = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v52);
  LOBYTE(v69) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
  LOBYTE(v69) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
  v69 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  return ActivationFactory;
}
