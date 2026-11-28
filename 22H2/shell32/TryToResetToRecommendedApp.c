/*
 * XREFs of TryToResetToRecommendedApp @ 0x1800927B0
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180041DC0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180068304 (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18006C6D0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18006D010 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180036978 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BA.c)
 *     SHGetUserSid @ 0x1800696A8 (SHGetUserSid.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008FB40 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180090130 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1800923E0 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800924D4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800925A4 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18009261C (-Provider@DefaultAssocLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092708 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0zz_EtwEventWriteTransfer @ 0x180092B20 (McTemplateU0zz_EtwEventWriteTransfer.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180092C38 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800930F8 (GenerateUserAssocChangeNotification.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1800C2618 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180121E60 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     wil::details::ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___::_ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___ @ 0x180125CF0 (wil--details--ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___--_ScopeExitFn__lambda_d2b8.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801E8AF4 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180245804 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18024CB6C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x1802A4E5C (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        LPCWCH lpString1,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3)
{
  LPWSTR *v6; // rax
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wchar_t **v10; // rbx
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  unsigned __int16 *v13; // rdi
  int v14; // ebx
  HRESULT v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  int v20; // r9d
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1a; // [rsp+68h] [rbp-98h]
  _BYTE v30[8]; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR StringSid[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v33[6]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  *a3 = 0LL;
  lpString1a = lpString1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(StringSid);
  v6 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(StringSid);
  v8 = SHGetUserSid(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !IsLocalSystem(StringSid[0]) && byte_1806FF77C )
    {
      v10 = off_1805CF800;
      while ( CompareStringOrdinal(lpString1, -1, *v10, -1, 1) != 2 )
      {
        if ( ++v10 == &off_1805CFA40 )
          goto LABEL_29;
      }
      if ( _InterlockedExchange(&dword_180702A80, 1) != 1 )
      {
        v30[1] = 1;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v33,
          (__int64)"ResetToRecommendedApp");
        v33[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v33);
        v12 = DefaultAssocLogging::Provider(v11);
        v13 = (unsigned __int16 *)lpString1a;
        v14 = (int)v12;
        if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
        {
          v25 = (__int64)lpString1a;
          v26 = 0LL;
          LODWORD(v24) = GetCurrentThreadId();
          if ( *(_BYTE *)(v34 + 4) )
            _tlgGuidIsZero((const struct _GUID *)(v34 + 24));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v14,
            (int)&dword_18063CFDC,
            (__int64)&v26,
            (__int64)&v24,
            (__int64)&v25);
        }
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v33);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v15 = SHCoCreateInstance(
                0LL,
                &CLSID_ApplicationAssociationRegistration,
                0LL,
                &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                &ppv);
        v9 = v15;
        if ( v15 < 0 )
        {
          v16 = 670LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)(unsigned int)v15,
            bIgnoreCasea);
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppv);
          DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v33);
          wil::details::ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___::_ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___(v30);
          goto LABEL_30;
        }
        v15 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, const unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
                ppv,
                v13,
                a3);
        v9 = v15;
        if ( v15 < 0 )
        {
          byte_1806FF77C = 0;
          v16 = 682LL;
          goto LABEL_19;
        }
        GenerateUserAssocChangeNotification(v13);
        v17 = PostAppResetToast(v13, a2, *a3);
        v18 = v17 + 0x80000000;
        if ( (int)v18 >= 0 && v17 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2B0,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)v17,
            bIgnoreCasea);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zz_EtwEventWriteTransfer(v18, &AppDefaults_ResetToRecommended, *a3, v13);
        v19 = DefaultAssocLogging::Provider(v18);
        if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
        {
          v27 = (__int64)*a3;
          v28 = (__int64)v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            v20,
            (int)&dword_18063CF91,
            v34 + 8,
            (__int64)&v28,
            (__int64)&v27);
        }
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v33,
          0);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v33);
        wil::details::ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___::_ScopeExitFn__lambda_d2b8984b4797f7be6f3bc1802dc1c171___(v30);
      }
    }
LABEL_29:
    v9 = -2147467259;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27C,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v8,
    bIgnoreCase);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)StringSid);
  return v9;
}
