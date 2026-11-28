/*
 * XREFs of ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18008054C
 * Callers:
 *     ?Invoke@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180080DD0 (-Invoke@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073E5C (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 *     ?SetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x180081644 (-SetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180083250 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800832AC (--$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Win.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::getAADtoken(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        HWND a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int ActivationFactory; // eax
  HSTRING v7; // rbx
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD, HSTRING, _DWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rsi
  HSTRING v14; // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v20; // rdi
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v26; // rcx
  struct _SHELLEXECUTEINFOW *v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rcx
  _BYTE v40[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  int v50[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h] BYREF
  int v52; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+A4h] [rbp-5Ch] BYREF
  HWND v54; // [rsp+A8h] [rbp-58h]
  const wchar_t *v55; // [rsp+B0h] [rbp-50h]
  const wchar_t *v56; // [rsp+B8h] [rbp-48h]
  const wchar_t *v57; // [rsp+C0h] [rbp-40h]
  int v58; // [rsp+D0h] [rbp-30h]
  HSTRING string; // [rsp+110h] [rbp+10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v61[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v42 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  v49 = 0LL;
  v41 = 0LL;
  v48 = 0LL;
  v44 = 0LL;
  v51 = 0LL;
  *(_QWORD *)v50 = 0LL;
  v43 = 0LL;
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 2147942487LL;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_41;
  }
  RoUninitialize(this);
  ActivationFactory = RoInitialize(1LL);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v42);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
         0x38u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v7 = string;
  v8 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ActivationFactory = RoGetActivationFactory(v7, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v46);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v42;
  v10 = (*v42)[11];
  v11 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const WCHAR *)L"https://login.windows.net");
  ActivationFactory = v10(v9, (GUID *)string, &v45);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v45,
                        &v49);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  if ( !v49 )
  {
LABEL_19:
    v5 = 2147943568LL;
    v4 = -2147023728;
    goto LABEL_3;
  }
  v12 = v46;
  v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, HSTRING, _DWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v46 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const WCHAR *)L"f161f773-dc00-4194-a01a-a6b0044be303");
  v14 = string;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v61,
    (const WCHAR *)L"License.Get");
  ActivationFactory = v13(v12, v49, v61[0], v14, 0, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v41);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  ActivationFactory = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v41)[10])(
                        v41,
                        &v48);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  v15 = v48;
  v16 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v48 + 80LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v61,
    (const WCHAR *)L"0b0cbf82-1f98-4941-a4bb-e59a68cf0bae");
  v17 = v61[0];
  if ( WindowsCreateStringReference(L"resource", 8u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v16(v15, string, v17, v40);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  v18 = v48;
  v19 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v48 + 80LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v61,
    (const WCHAR *)L"https://login.windows.net/common");
  v20 = v61[0];
  if ( WindowsCreateStringReference(L"authority", 9u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v19(v18, string, v20, v40);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v42;
  v22 = **v42;
  v23 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  ActivationFactory = v22(v21, &GUID_f4b8e804_811e_4436_b69c_44cb67b72084, &v44);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v41;
  v25 = **v41;
  v26 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  ActivationFactory = v25(v24, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v43);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND, __int64, GUID *, int *))(*(_QWORD *)v44 + 48LL))(
                        v44,
                        a2,
                        v43,
                        &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                        v50);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        *(_QWORD *)v50,
                        &v51);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_5;
  if ( !v51 )
    goto LABEL_19;
  v47 = 5;
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v51 + 56LL))(v51, &v47);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
LABEL_5:
    v5 = (unsigned int)ActivationFactory;
    goto LABEL_3;
  }
  if ( !v47 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable");
    *((_BYTE *)this + 250) = 1;
    CRegUtilT<unsigned long,CRegType,0,0>::SetValue();
    v52 = 112;
    memset_0(&v53, 0, 0x6CuLL);
    v55 = L"runas";
    v56 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v53 = 1792;
    v58 = 1;
    v57 = L"LaunchClipESU";
    v54 = a2;
    v28 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute(
            (SystemSettings::AdminLauncher::Client *)&v52,
            v27);
    if ( v28 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
        (const char *)(unsigned int)v28);
  }
LABEL_41:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  v29 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = *(_QWORD *)v50;
  if ( *(_QWORD *)v50 )
  {
    *(_QWORD *)v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v41;
  if ( v41 )
  {
    v41 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v34)[2])(v34);
  }
  v35 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v38)[2])(v38);
  }
  return v4;
}
