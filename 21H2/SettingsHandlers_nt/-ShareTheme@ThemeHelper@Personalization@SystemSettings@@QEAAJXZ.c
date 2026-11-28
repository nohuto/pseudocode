/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180134B70
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180127C60 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180138500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUHST.c)
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x180139CD4 (--0-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foun.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180139DC0 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013B644 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v1; // ebx
  HSTRING v2; // rcx
  int v3; // eax
  __int64 v4; // rdi
  void *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, __int64, _BYTE *); // rsi
  HSTRING v13; // rbx
  __int64 (__fastcall *v14)(HSTRING, HSTRING); // rsi
  HSTRING v15; // rbx
  __int64 (__fastcall *v16)(HSTRING, HSTRING); // rsi
  HSTRING v17; // rbx
  __int64 (__fastcall *v18)(HSTRING, HSTRING); // rsi
  int v19; // eax
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 (__fastcall ***v28)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  HSTRING v31; // rcx
  HSTRING v33; // [rsp+38h] [rbp-19h] BYREF
  HSTRING v34; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v35[4]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 v36; // [rsp+4Ch] [rbp-5h] BYREF
  __int64 v37; // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+7h] BYREF
  __int64 v39; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+68h] [rbp+17h] BYREF
  __int64 v41; // [rsp+70h] [rbp+1Fh]
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v33 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FileSavePicker", 0x26u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v33 = 0LL;
  v1 = RoActivateInstance(string, &v34);
  if ( v1 < 0
    || (*(_QWORD *)&GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
     || *(_QWORD *)GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      ? (v1 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v34)(
                v34,
                &GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145,
                &v33),
         (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v34 + 16LL))(v34),
         v2 = v33)
      : (v2 = v34, v33 = v34),
        v1 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_68;
  }
  v40 = 0LL;
  v3 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v2 + 96LL))(v2, &v40);
  v1 = v3;
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v41 = 0LL;
    v1 = 0;
    v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = 0LL;
    if ( !v5
      || (v6 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>(v5)) == 0 )
    {
      v1 = -2147024882;
    }
    if ( v1 >= 0 )
    {
      v4 = v6;
      v41 = v6;
      v6 = 0LL;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v1 < 0 )
    {
      v7 = (unsigned int)v1;
      v8 = 178LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v7);
LABEL_63:
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(v4);
      goto LABEL_65;
    }
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    LOBYTE(v9) = 1;
    v10 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            v4,
            0LL,
            string,
            v9);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 179LL;
LABEL_36:
      v7 = (unsigned int)v10;
      goto LABEL_37;
    }
    v11 = v40;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v40 + 80LL);
    if ( WindowsCreateStringReference(L"deskthemepack", 0xDu, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v10 = v12(v11, string, v4, v35);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 181LL;
      goto LABEL_36;
    }
    v36 = 0;
    v13 = v33;
    v14 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v33 + 144LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)&v36);
    v10 = v14(v13, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 184LL;
      goto LABEL_36;
    }
    v15 = v33;
    v16 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v33 + 112LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v10 = v16(v15, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 186LL;
      goto LABEL_36;
    }
    v10 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v33 + 72LL))(v33, 0LL);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 187LL;
      goto LABEL_36;
    }
    v17 = v33;
    v18 = *(__int64 (__fastcall **)(HSTRING, HSTRING))(*(_QWORD *)v33 + 56LL);
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v10 = v18(v17, string);
    v1 = v10;
    if ( v10 < 0 )
    {
      v8 = 189LL;
      goto LABEL_36;
    }
    v39 = 0LL;
    v19 = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)v33 + 152LL))(v33, &v39);
    v1 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v19);
LABEL_61:
      v29 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      goto LABEL_63;
    }
    v38 = 0LL;
    v20 = v39;
    v1 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v39,
           0xFFFFFFFFLL);
    if ( v1 < 0
      || (v1 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v20 + 64LL))(
                 v20,
                 &v38),
          v1 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1);
    }
    else
    {
      if ( v38 )
      {
        v34 = 0LL;
        v37 = 0LL;
        v21 = (**v38)(v38, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v37);
        v1 = v21;
        if ( v21 < 0 )
        {
          v22 = 200LL;
LABEL_49:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v21);
          v26 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          if ( v34 )
            WindowsDeleteString(v34);
          goto LABEL_59;
        }
        v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 96LL))(v37, &v34);
        v1 = v21;
        if ( v21 < 0 )
        {
          v22 = 201LL;
          goto LABEL_49;
        }
        v23 = *((_QWORD *)&xmmword_180341940 + 1);
        v24 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(**((_QWORD **)&xmmword_180341940 + 1) + 120LL);
        StringRawBuffer = WindowsGetStringRawBuffer(v34, 0LL);
        v21 = v24(v23, 0LL, StringRawBuffer, 0LL);
        v1 = v21;
        if ( v21 < 0 )
        {
          v22 = 202LL;
          goto LABEL_49;
        }
        v27 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        if ( v34 )
          WindowsDeleteString(v34);
      }
      v1 = 0;
    }
LABEL_59:
    v28 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v28)[2])(v28);
    }
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v3);
LABEL_65:
  v30 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
LABEL_68:
  v31 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return (unsigned int)v1;
}
