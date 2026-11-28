/*
 * XREFs of ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x18021D8AC
 * Callers:
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18021BB90 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18021FD1C (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ThemeAppModelWrapper::GetPublicFolderForTheme(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        struct Windows::Storage::IStorageFolder **a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  HRESULT v9; // eax
  int ActivationFactory; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int appended; // eax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-39h] BYREF
  HSTRING v26; // [rsp+28h] [rbp-31h] BYREF
  HSTRING v27; // [rsp+30h] [rbp-29h] BYREF
  __int64 v28; // [rsp+38h] [rbp-21h] BYREF
  __int64 v29; // [rsp+40h] [rbp-19h] BYREF
  __int64 v30; // [rsp+48h] [rbp-11h] BYREF
  __int64 v31; // [rsp+50h] [rbp-9h] BYREF
  void *Block[2]; // [rsp+58h] [rbp-1h] BYREF
  int v33; // [rsp+68h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !a1 )
  {
    v4 = 616LL;
LABEL_3:
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return v5;
  }
  if ( !a2 )
  {
    v4 = 617LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v31 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, __int64 *))(*(_QWORD *)a1 + 224LL))(
         a1,
         &v31);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v30 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 96LL))(v31, &v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x270,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v7);
LABEL_41:
      v22 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_43;
    }
    v29 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 96LL))(v30, &v29);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x272,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v8);
LABEL_39:
      v21 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_41;
    }
    v25 = 0LL;
    string = 0LL;
    v9 = WindowsCreateStringReference(
           L"Windows.Internal.StateRepository.PackageLocation",
           0x30u,
           &hstringHeader,
           &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      JUMPOUT(0x18021DCFBLL);
    }
    ActivationFactory = RoGetActivationFactory(string, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v25);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x276,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_37:
      v20 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_39;
    }
    v28 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 96LL))(v25, v29, &v28);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x278,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_35;
    }
    v27 = 0LL;
    v12 = v28;
    WindowsDeleteString(0LL);
    v27 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 128LL))(v12, &v27);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v13);
LABEL_34:
      WindowsDeleteString(v27);
      v27 = 0LL;
LABEL_35:
      v19 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_37;
    }
    v26 = 0LL;
    WindowsDeleteString(0LL);
    v26 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 128LL))(
            a1,
            &v26);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v14);
LABEL_33:
      WindowsDeleteString(v26);
      v26 = 0LL;
      goto LABEL_34;
    }
    *(_OWORD *)Block = 0LL;
    v33 = 0;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = Block;
    hstringHeader.Reserved.Reserved1 = &Common::StringBufferBuilder::`vftable';
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = Block;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v27, 0LL);
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&hstringHeader, StringRawBuffer);
    v5 = appended;
    if ( appended >= 0 )
    {
      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&hstringHeader, L"\\");
      v5 = appended;
      if ( appended >= 0 )
      {
        v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0LL);
        appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&hstringHeader, v18);
        v5 = appended;
        if ( appended >= 0 )
        {
          appended = CreateStorageItemFromPath_PartialTrustCaller(
                       Block[1],
                       64LL,
                       &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                       a2);
          v5 = appended;
          if ( appended >= 0 )
          {
            v5 = 0;
LABEL_31:
            if ( Block[1] )
              operator delete(Block[1]);
            goto LABEL_33;
          }
          v17 = 648LL;
        }
        else
        {
          v17 = 646LL;
        }
      }
      else
      {
        v17 = 645LL;
      }
    }
    else
    {
      v17 = 644LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v6);
LABEL_43:
  v23 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v5;
}
