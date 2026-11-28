/*
 * XREFs of _TryToResetToRecommendedApp@12 @ 0x6995577C
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699263F0 (-Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699556C0 (-Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ??0NULLABLESTRING@@QAE@XZ @ 0x699239F0 (--0NULLABLESTRING@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x6996BBB9 (--1-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6996BC08 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$in.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6996D18B (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wil::details::ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___::_ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___ @ 0x6999123C (wil--details--ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___--_ScopeExitFn__lambda_25bf.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$ResetToRecommendedProgId@AAPBGAAPAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXAAPBGAAPAG@Z @ 0x69AB6DC1 (--$ResetToRecommendedProgId@AAPBGAAPAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXAAPBGAAP.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QAE@XZ @ 0x69AB74D6 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QAE@XZ.c)
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z @ 0x69ABA16D (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69ABA2B2 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x69ABBBC7 (_McTemplateU0zz_EtwEventWriteTransfer@16.c)
 *     ?IsLocalSystem@@YG_NPBG@Z @ 0x69CC4BF5 (-IsLocalSystem@@YG_NPBG@Z.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 */

HRESULT __thiscall TryToResetToRecommendedApp(unsigned __int16 *this, const unsigned __int16 **a2)
{
  WCHAR *v2; // edi
  LPWSTR *v3; // eax
  int v4; // ecx
  void *v5; // eax
  HRESULT v6; // esi
  wchar_t **v7; // esi
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-E4h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-E4h]
  unsigned int v12; // [esp+0h] [ebp-E4h]
  const char *v13; // [esp+4h] [ebp-E0h]
  const char *v14; // [esp+4h] [ebp-E0h]
  int v15; // [esp+8h] [ebp-DCh]
  unsigned __int16 *v16; // [esp+10h] [ebp-D4h] BYREF
  _DWORD v17[48]; // [esp+14h] [ebp-D0h] BYREF
  int v18; // [esp+D4h] [ebp-10h] BYREF
  void *ppv; // [esp+D8h] [ebp-Ch] BYREF
  _BYTE v20[4]; // [esp+DCh] [ebp-8h] BYREF

  v2 = this;
  *a2 = 0;
  v16 = this;
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)&v18);
  v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&();
  v5 = (void *)SHGetUserSid(v4, v3);
  v6 = (HRESULT)v5;
  if ( (int)v5 >= 0 )
  {
    if ( !IsLocalSystem(v10) && byte_69D42854 )
    {
      v7 = off_6981D130;
      while ( CompareStringOrdinal(v2, -1, *v7, -1, 1) != 2 )
      {
        if ( ++v7 == &off_6981D250 )
          goto LABEL_20;
      }
      if ( _InterlockedExchange((volatile __int32 *)&unk_69D458A0, 1) != 1 )
      {
        v20[1] = 1;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v17,
          (int)"ResetToRecommendedApp",
          (int)&unk_69D458A0);
        v17[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
        DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
          (DefaultAssocTelemetry::ResetToRecommendedApp *)v17,
          v2);
        ppv = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        v6 = SHCoCreateInstance(
               0,
               &CLSID_ApplicationAssociationRegistration,
               0,
               &_GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
               &ppv);
        if ( v6 < 0 )
        {
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (void *)v6,
            (unsigned int)v11,
            v13,
            v15);
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppv);
          DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v17);
          wil::details::ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___::_ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___(v20);
          goto LABEL_21;
        }
        v6 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *, const unsigned __int16 **))(*(_DWORD *)ppv + 60))(
               *(_DWORD *)(*(_DWORD *)ppv + 60),
               ppv,
               v2,
               a2);
        if ( v6 < 0 )
        {
          byte_69D42854 = 0;
          goto LABEL_13;
        }
        GenerateUserAssocChangeNotification(v2);
        v8 = (void *)PostAppResetToast(*a2, v11, (const unsigned __int16 *)v13);
        if ( v8 != (void *)-2147023741 && (int)v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            v8,
            v12,
            v14,
            v15);
          v2 = v16;
        }
        if ( byte_69D46944 < 0 )
          McTemplateU0zz_EtwEventWriteTransfer(*a2, v2);
        DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
          &v16,
          a2);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, 0);
        Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppv);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v17);
        wil::details::ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___::_ScopeExitFn__lambda_25bfb73dc4181792e797f495bff7cec9___(v20);
      }
    }
LABEL_20:
    v6 = -2147467259;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v5,
    (unsigned int)v10,
    v13,
    v15);
LABEL_21:
  wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
  return v6;
}
