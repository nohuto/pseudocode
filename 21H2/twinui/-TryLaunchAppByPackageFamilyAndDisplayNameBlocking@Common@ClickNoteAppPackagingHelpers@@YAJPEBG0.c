/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18035BCD0
 * Callers:
 *     _lambda_39ca6cafd1c5612460f0021df5f21b50_::operator() @ 0x18035B71C (_lambda_39ca6cafd1c5612460f0021df5f21b50_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002AE4C (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005EF28 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018BF68 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18035B63C (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18035BB04 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        const WCHAR *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  int ActivationFactory; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdi
  HSTRING_HEADER *v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // esi
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  __int64 *v20; // rax
  int v21; // eax
  const WCHAR *v22; // rbx
  int v23; // eax
  unsigned int v24; // edi
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v33; // rbx
  int v34; // eax
  ClickNoteAppPackagingHelpers::Common *v35; // rax
  const unsigned __int16 *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  HSTRING v42; // [rsp+40h] [rbp-61h] BYREF
  __int64 v43; // [rsp+48h] [rbp-59h] BYREF
  __int64 v44; // [rsp+50h] [rbp-51h] BYREF
  __int64 v45; // [rsp+58h] [rbp-49h] BYREF
  const WCHAR *v46; // [rsp+60h] [rbp-41h] BYREF
  __int64 v47; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-31h] BYREF
  int v49; // [rsp+74h] [rbp-2Dh] BYREF
  unsigned int v50; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v51; // [rsp+7Ch] [rbp-25h] BYREF
  __int64 v52; // [rsp+80h] [rbp-21h] BYREF
  __int64 v53; // [rsp+88h] [rbp-19h] BYREF
  __int64 v54; // [rsp+90h] [rbp-11h] BYREF
  __int64 v55; // [rsp+98h] [rbp-9h] BYREF
  __int64 v56[2]; // [rsp+A0h] [rbp-1h] BYREF
  HSTRING_HEADER v57; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v58; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v56[1] = -2LL;
  v46 = this;
  v54 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v57,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v4 = v58;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, &v54);
  v7 = ActivationFactory;
  v58 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v53 = 0LL;
    v8 = v54;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, &v46, v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 128LL))(
            v8,
            v9[1].Reserved.Reserved1,
            &v53);
    v7 = v10;
    v58 = 0LL;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v10);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_38;
    }
    v56[0] = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v57,
      L"Windows.Internal.StateRepository.Package",
      0x29u,
      0x28u);
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
            v58,
            v56);
    v7 = v11;
    v58 = 0LL;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v11);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v56);
      goto LABEL_37;
    }
    v52 = 0LL;
    v12 = v56[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 208LL))(v12, v53, &v52);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v13);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_36;
    }
    v55 = 0LL;
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v57,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v58,
            &v55);
    v7 = v14;
    v58 = 0LL;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v52 + 56LL))(v52, &v51);
      v7 = v14;
      if ( v14 >= 0 )
      {
        v16 = 0;
        if ( v51 )
        {
          while ( 1 )
          {
            v45 = 0LL;
            v17 = v52;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, v16, &v45);
            v7 = v18;
            if ( v18 < 0 )
              break;
            v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45 + 208LL))(v45, &v48);
            v7 = v18;
            if ( v18 < 0 )
            {
              v40 = 65LL;
              goto LABEL_61;
            }
            if ( v48 <= 0x20 )
            {
              v19 = 0x100010002LL;
              if ( _bittest64(&v19, v48) )
              {
                v46 = 0LL;
                v20 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                   (HSTRING *)&v57,
                                   L"Windows.Internal.StateRepository.Application");
                v21 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                        *v20,
                        (__int64 *)&v46);
                v7 = v21;
                if ( v21 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x48,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v21);
                  goto LABEL_58;
                }
                v44 = 0LL;
                v22 = v46;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                v23 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v22 + 144LL))(
                        v22,
                        v45,
                        &v44);
                v7 = v23;
                if ( v23 < 0 )
                {
                  v39 = 74LL;
                  goto LABEL_55;
                }
                v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 56LL))(v44, &v50);
                v7 = v23;
                if ( v23 < 0 )
                {
                  v39 = 76LL;
LABEL_55:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v39,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v23);
                  goto LABEL_56;
                }
                v24 = 0;
                if ( v50 )
                {
                  while ( 1 )
                  {
                    v43 = 0LL;
                    v25 = v44;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 48LL))(
                            v25,
                            v24,
                            &v43);
                    v7 = v26;
                    if ( v26 < 0 )
                      break;
                    v49 = 0;
                    v26 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 872LL))(v43, &v49);
                    v7 = v26;
                    if ( v26 < 0 )
                    {
                      v38 = 84LL;
                      goto LABEL_51;
                    }
                    if ( v49 != 1 )
                    {
                      v47 = 0LL;
                      v27 = v55;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                      v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v27 + 48LL))(
                              v27,
                              v43,
                              &v47);
                      v7 = v28;
                      if ( v28 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5C,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v28);
                        goto LABEL_48;
                      }
                      string = 0LL;
                      v29 = v47;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL))(v29, &string);
                      v7 = v30;
                      if ( v30 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5E,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v30);
                        goto LABEL_46;
                      }
                      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                      if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 1) == 2 )
                      {
                        v42 = 0LL;
                        v33 = v43;
                        WindowsDeleteString(0LL);
                        v42 = 0LL;
                        v34 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 280LL))(v33, &v42);
                        v7 = v34;
                        if ( v34 < 0 )
                        {
                          v37 = 101LL;
                        }
                        else
                        {
                          v35 = (ClickNoteAppPackagingHelpers::Common *)WindowsGetStringRawBuffer(v42, 0LL);
                          v34 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v35, v36);
                          v7 = v34;
                          if ( v34 >= 0 )
                          {
                            WindowsDeleteString(v42);
                            v42 = 0LL;
                            WindowsDeleteString(string);
                            string = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                            v7 = 0;
                            goto LABEL_34;
                          }
                          v37 = 102LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v37,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v34);
                        WindowsDeleteString(v42);
                        v42 = 0LL;
LABEL_46:
                        WindowsDeleteString(string);
                        string = 0LL;
LABEL_48:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                        goto LABEL_52;
                      }
                      WindowsDeleteString(string);
                      string = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    if ( ++v24 >= v50 )
                      goto LABEL_31;
                  }
                  v38 = 80LL;
LABEL_51:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v38,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v26);
LABEL_52:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_56:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
LABEL_58:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                  goto LABEL_62;
                }
LABEL_31:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
            if ( ++v16 >= v51 )
              goto LABEL_33;
          }
          v40 = 63LL;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            (const char *)(unsigned int)v18);
LABEL_62:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        }
        else
        {
LABEL_33:
          v7 = -2147023728;
        }
        goto LABEL_34;
      }
      v15 = 59LL;
    }
    else
    {
      v15 = 55LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v14);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  return v7;
}
