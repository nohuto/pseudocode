/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18002CE08
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18002C8D0 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x18002C4C8 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18002D924 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18002D9B0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18002DD1C (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x18002DDBC (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z @ 0x180184D44 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180185730 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        CallerIdentity *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned int v7; // esi
  HSTRING v8; // rbx
  const unsigned __int16 *v9; // rdx
  unsigned int *v10; // r8
  struct _GUID *v11; // r9
  bool v12; // r14
  bool v13; // r15
  __int64 v14; // rdi
  int ActivationFactory; // eax
  unsigned __int16 **v16; // r8
  int v17; // edi
  __int64 v18; // rdi
  int v19; // eax
  HSTRING v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  int v28; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // edi
  int updated; // eax
  unsigned __int8 v38; // [rsp+30h] [rbp-D0h] BYREF
  bool v39[7]; // [rsp+31h] [rbp-CFh] BYREF
  int v40[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v41[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v48[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v49; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h]
  HSTRING v52; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID *v53; // [rsp+B0h] [rbp-50h]
  __int64 v54; // [rsp+B8h] [rbp-48h]
  __int128 v55; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v54 = -2LL;
  v53 = a4;
  *(_QWORD *)&v55 = a3;
  v48[0] = a5;
  v7 = 0;
  v46 = 0LL;
  v47[0] = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  v39[0] = 0;
  v38 = 0;
  *a3 = 0;
  v12 = 1;
  if ( IsCheckStateRepositoryMocked(v39, &v38) )
  {
    v13 = v39[0];
    goto LABEL_25;
  }
  v13 = 0;
  v38 = 0;
  v14 = *(_QWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[41])v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
  ActivationFactory = RoGetActivationFactory(v14, &GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, v47);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1226LL;
    goto LABEL_33;
  }
  v50 = -1LL;
  v51 = -1LL;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&v49, v16);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1228LL;
LABEL_33:
    v27 = (unsigned int)ActivationFactory;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v27);
    goto LABEL_29;
  }
  if ( v49 )
  {
    v17 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v52, v49);
    v8 = v52;
  }
  else
  {
    v17 = -2147467261;
  }
  if ( v17 < 0 )
  {
    v27 = (unsigned int)v17;
    v26 = 1230LL;
    goto LABEL_34;
  }
  v18 = v47[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v18 + 416LL))(v18, 0LL, v8, &v46);
  v7 = v19;
  v17 = -2147023728;
  if ( v19 == -2147023728 )
    goto LABEL_29;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v19);
LABEL_28:
    v17 = v7;
    goto LABEL_29;
  }
  v20 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  ActivationFactory = RoGetActivationFactory(v20, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v45);
  v17 = ActivationFactory;
  v7 = 0;
  if ( ActivationFactory < 0 )
  {
    v26 = 1236LL;
    goto LABEL_33;
  }
  v21 = v45;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v21 + 392LL))(
                        v21,
                        v46,
                        string,
                        &v44);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1238LL;
    goto LABEL_33;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 56LL))(v44, &v42);
  v17 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v26 = 1239LL;
    goto LABEL_33;
  }
  if ( !v42 )
  {
LABEL_15:
    *(_QWORD *)v41 = 0LL;
    v22 = v45;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v22 + 304LL))(
            v22,
            v46,
            string,
            0LL,
            v41);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F3,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v23);
    if ( *(_QWORD *)v41 )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v41 + 272LL))(*(_QWORD *)v41, &v38);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F7,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v34);
    }
    if ( v13 )
      *(_BYTE *)v55 = v38 == 0;
    v24 = *(_QWORD *)v41;
    if ( *(_QWORD *)v41 )
    {
      *(_QWORD *)v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v10 = v48[0];
    v11 = v53;
LABEL_25:
    if ( v13 )
    {
      if ( !v38 )
        v12 = 0;
    }
    else if ( !v38 )
    {
      v55 = xmmword_1804D8410;
      if ( (*(int (__fastcall **)(_QWORD, CallerIdentity *, __int128 *, struct _GUID *))(**((_QWORD **)this + 2) + 40LL))(
             *((_QWORD *)this + 2),
             a2,
             &v55,
             v11) >= 0 )
      {
        v41[0] = 0;
        v40[0] = 4;
        *(_OWORD *)v48 = v55;
        if ( (*(int (__fastcall **)(_QWORD, unsigned int **, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
               *((_QWORD *)this + 2),
               v48,
               11LL,
               v41,
               v40) >= 0 )
        {
          if ( v41[0] )
          {
            *(_OWORD *)v48 = v55;
            v35 = (*(__int64 (__fastcall **)(_QWORD, unsigned int **))(**((_QWORD **)this + 2) + 8LL))(
                    *((_QWORD *)this + 2),
                    v48);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x51B,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)v35);
              GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v36);
            }
          }
        }
      }
      goto LABEL_28;
    }
    updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, (const unsigned __int16 *)a2, v12, v11, v10);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x509,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    goto LABEL_28;
  }
  while ( 1 )
  {
    *(_QWORD *)v40 = 0LL;
    v43 = 0LL;
    v39[0] = 1;
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v44 + 48LL))(v44, v7, v40);
    v17 = v28;
    if ( v28 < 0 )
      break;
    v28 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**(_QWORD **)v40 + 176LL))(*(_QWORD *)v40, v39);
    v17 = v28;
    if ( v28 < 0 )
    {
      v32 = 1250LL;
      goto LABEL_60;
    }
    if ( !v39[0] )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v40 + 192LL))(*(_QWORD *)v40, &v43);
      v17 = v28;
      if ( v28 < 0 )
      {
        v32 = 1254LL;
        goto LABEL_60;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v43, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v13 = 1;
        v7 = 0;
        if ( v43 )
          WindowsDeleteString(v43);
        v30 = *(_QWORD *)v40;
        if ( *(_QWORD *)v40 )
        {
          *(_QWORD *)v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        goto LABEL_15;
      }
    }
    if ( v43 )
      WindowsDeleteString(v43);
    v31 = *(_QWORD *)v40;
    if ( *(_QWORD *)v40 )
    {
      *(_QWORD *)v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( ++v7 >= v42 )
    {
      v7 = 0;
      goto LABEL_15;
    }
  }
  v32 = 1248LL;
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v28);
  if ( v43 )
    WindowsDeleteString(v43);
  v33 = *(_QWORD *)v40;
  if ( *(_QWORD *)v40 )
  {
    *(_QWORD *)v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
LABEL_29:
  if ( v8 )
    WindowsDeleteString(v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  return (unsigned int)v17;
}
