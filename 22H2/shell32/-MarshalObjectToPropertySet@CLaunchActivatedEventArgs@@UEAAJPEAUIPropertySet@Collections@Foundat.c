/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057F800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BD0E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057EA70 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  _BYTE v25[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v26; // [rsp+38h] [rbp-21h] BYREF
  __int64 v27; // [rsp+40h] [rbp-19h] BYREF
  __int64 v28; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29; // [rsp+50h] [rbp-9h] BYREF
  HSTRING string; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v31; // [rsp+60h] [rbp+7h] BYREF
  __int64 v32; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  __int64 v34; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 232),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a2)(
           a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v26);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 105LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v6);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      return v5;
    }
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v34,
           &v32);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 106LL;
      goto LABEL_7;
    }
    WindowsDeleteString(0LL);
    v31 = 0LL;
    v8 = (*(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 48LL))((char *)this - 16, &v31);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v8);
LABEL_32:
      WindowsDeleteString(v31);
      v31 = 0LL;
      goto LABEL_33;
    }
    WindowsDeleteString(0LL);
    v9 = *((_QWORD *)this - 2);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(char *, HSTRING *))(v9 + 56))((char *)this - 16, &string);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v10);
LABEL_31:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_32;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v11 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8, &v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v11);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_31;
    }
    v12 = v32;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v12 + 144LL))(v12, v31, &v28);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 120LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v13);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_30;
    }
    v15 = v26;
    v16 = v28;
    v25[0] = 0;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Arguments", 0xAu, 9u);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v15 + 80LL))(v15, v34, v16, v25);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 122LL;
      goto LABEL_18;
    }
    v17 = v32;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, string, &v27);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v20 = v26;
      v21 = v27;
      v34 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileId", 7u, 6u);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(v20, v34, v21, v25);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v22 = v29;
        if ( !v29
          || (v23 = v26,
              v34 = 0LL,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"TileActivatedInfo",
                0x12u,
                0x11u),
              v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v23 + 80LL))(
                      v23,
                      v34,
                      v22,
                      v25),
              v5 = v18,
              v18 >= 0) )
        {
          v5 = 0;
          goto LABEL_28;
        }
        v19 = 130LL;
      }
      else
      {
        v19 = 126LL;
      }
    }
    else
    {
      v19 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v18);
LABEL_28:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
