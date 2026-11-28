/*
 * XREFs of ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801564B4
 * Callers:
 *     ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x180156480 (-DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180031E7C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18004C3BC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180155D94 (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r14
  int ActivationFactory; // eax
  int v3; // edi
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // eax
  HSTRING v9; // rdi
  struct Windows::Internal::StateRepository::IApplication *v10; // rcx
  int v11; // eax
  const char *v12; // r9
  struct Windows::Internal::StateRepository::IApplication *v13; // rcx
  unsigned int v14; // esi
  int v15; // eax
  struct SystemSettings::PenSettings::PenLaunchableAppInfo *v16; // r9
  int AppInfo; // eax
  char **v18; // rax
  __int64 v19; // r8
  SystemSettings::PenSettings *v20; // rcx
  struct Windows::Internal::StateRepository::IApplication *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+30h] [rbp-B8h] BYREF
  SystemSettings::PenSettings *v27; // [rsp+38h] [rbp-B0h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v28; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE *v30[2]; // [rsp+50h] [rbp-98h] BYREF
  HSTRING_HEADER string; // [rsp+60h] [rbp-88h] BYREF
  HSTRING v32; // [rsp+78h] [rbp-70h] BYREF
  char *v33[4]; // [rsp+80h] [rbp-68h] BYREF
  char *Src[4]; // [rsp+A0h] [rbp-48h] BYREF
  char v35; // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = this;
  v30[0] = this;
  v25 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.Application",
         0x2Cu,
         (HSTRING_HEADER *)&string.Reserved.Reserved2[8],
         (HSTRING *)&string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(
                        string.Reserved.Reserved1,
                        &GUID_d81e96f1_a89c_417e_9335_59531026309d,
                        &v25);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_5:
    v4 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v3;
  }
  v26 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 320LL))(v25, 0LL, &v26);
  if ( v3 < 0 )
  {
    v6 = 98LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v3);
LABEL_11:
    v7 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v29);
  if ( v3 < 0 )
  {
    v6 = 100LL;
    goto LABEL_10;
  }
  v28 = 0LL;
  v32 = 0LL;
  v8 = WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.ApplicationResourceResolver",
         0x3Cu,
         &string,
         &v32);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    JUMPOUT(0x180156901LL);
  }
  v9 = v32;
  v10 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = RoGetActivationFactory(v9, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v28);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v11);
    v13 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_11;
  }
  v14 = 0;
  try
  {
    while ( v14 < v29 )
    {
      v27 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::PenSettings **))(*(_QWORD *)v26 + 48LL))(
              v26,
              v14,
              &v27);
      if ( v15 >= 0 )
      {
        v33[2] = 0LL;
        v33[3] = (char *)7;
        LOWORD(v33[0]) = 0;
        Src[2] = 0LL;
        Src[3] = (char *)7;
        LOWORD(Src[0]) = 0;
        v35 = 0;
        AppInfo = SystemSettings::PenSettings::GetAppInfo(v27, v28, v33, v16);
        if ( AppInfo >= 0 )
        {
          if ( v35 )
          {
            AcquireSRWLockExclusive(v1 + 28);
            v30[1] = &v1[28];
            v18 = (char **)std::map<std::wstring,std::wstring>::operator[]((__int64)&v1[26], (__int64)v33);
            std::wstring::operator=(v18, Src, v19);
            if ( v1 != (RTL_SRWLOCK *)-224LL )
              ReleaseSRWLockExclusive(v1 + 28);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x74,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)AppInfo);
        }
        std::wstring::~wstring(Src);
        std::wstring::~wstring(v33);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v15);
      }
      v20 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(SystemSettings::PenSettings *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      ++v14;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      v12);
    v1 = (RTL_SRWLOCK *)v30[0];
  }
  v24 = 1;
  v30[0] = &v24;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&v1[5],
    v30);
  v21 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
