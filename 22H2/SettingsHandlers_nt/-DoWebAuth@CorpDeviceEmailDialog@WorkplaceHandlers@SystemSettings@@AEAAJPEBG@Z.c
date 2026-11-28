/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x18013F3A0
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18013E4E0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005A3C8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x18013C368 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x18013C4D8 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180141FE4 (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflect.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18014453C (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801447B4 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x180144C58 (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v5; // rsi
  HRESULT v6; // eax
  int ActivationFactory; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  HSTRING_HEADER *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rdi
  HSTRING_HEADER *v13; // rbx
  wchar_t *v14; // rsi
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v16; // rbx
  PCWSTR v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  struct Windows::Foundation::IUriRuntimeClassFactory *v20; // rcx
  unsigned __int16 **v21; // r8
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v23; // rcx
  PVOID Reserved1; // rdi
  __int64 v25; // rdx
  struct Windows::Foundation::IUriRuntimeClassFactory *v26; // rdx
  const unsigned __int16 *v27; // r8
  int v28; // eax
  void *v29; // rcx
  struct Windows::Foundation::IUriRuntimeClassFactory *v30; // rcx
  __int64 (__fastcall ***v31)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // rcx
  __int64 (__fastcall ***v33)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v34; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v35; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v36; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  const WCHAR *v39; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v40[3]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v43[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+D0h] [rbp-30h]
  int *v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E8h] [rbp-18h] BYREF
  char v48; // [rsp+ECh] [rbp-14h]
  int v49; // [rsp+110h] [rbp+10h] BYREF
  const char *v50; // [rsp+118h] [rbp+18h]
  __int64 v51; // [rsp+120h] [rbp+20h]
  char v52; // [rsp+128h] [rbp+28h]
  __int64 v53; // [rsp+130h] [rbp+30h]
  char v54[144]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v55; // [rsp+1C8h] [rbp+C8h]
  __int128 v56; // [rsp+1D0h] [rbp+D0h]
  __int64 v57; // [rsp+1E0h] [rbp+E0h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v43[1] = 0LL;
  v43[2] = v43;
  v43[3] = 0LL;
  v44 = 0;
  v45 = &v49;
  v46 = &v47;
  v47 = 0;
  v48 = 0;
  v52 = 0;
  v49 = 0;
  v50 = "WebAuth";
  v51 = 0LL;
  v53 = 1LL;
  v55 = 0LL;
  memset_0(v54, 0, sizeof(v54));
  v56 = 0LL;
  v57 = 0LL;
  v43[0] = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity((CorpDeviceManagementSettingsTelemetry::WebAuth *)v43);
  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x416,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80070057LL);
    goto LABEL_40;
  }
  *((_QWORD *)this + 32) = GetForegroundWindow();
  v33 = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  memset(v40, 0, sizeof(v40));
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x18013F924LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v33);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v36 = 0LL;
    v34 = 0LL;
    v39 = (const WCHAR *)*((_QWORD *)this + 43);
    v8 = v33;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
    WindowsDeleteString(v36);
    v36 = 0LL;
    v10 = (*v8)[7](v8, (GUID *)v9[1].Reserved.Reserved1, (struct Windows::Foundation::IUriRuntimeClassFactory **)&v36);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 1055LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v10);
LABEL_33:
      WindowsDeleteString(v34);
      v34 = 0LL;
      WindowsDeleteString(v36);
      v36 = 0LL;
      goto LABEL_34;
    }
    v39 = (const WCHAR *)*((_QWORD *)this + 33);
    v12 = v33;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
    WindowsDeleteString(v34);
    v34 = 0LL;
    v10 = (*v12)[7](
            v12,
            (GUID *)v13[1].Reserved.Reserved1,
            (struct Windows::Foundation::IUriRuntimeClassFactory **)&v34);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 1056LL;
      goto LABEL_10;
    }
    v14 = wcsrchr(a2, 0x3Fu);
    StringRawBuffer = WindowsGetStringRawBuffer(v34, 0LL);
    v16 = WindowsGetStringRawBuffer(v34, 0LL);
    v17 = WindowsGetStringRawBuffer(v36, 0LL);
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v40,
            (__int64)L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
            a2,
            v14 != 0LL ? 38 : 63,
            v17,
            v16,
            StringRawBuffer);
    v4 = v18;
    if ( v18 < 0 )
    {
      v19 = 1064LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v18);
      v5 = v40[0];
      goto LABEL_33;
    }
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v18 = (**v33)(v33, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v35);
    v4 = v18;
    if ( v18 < 0 )
    {
      v19 = 1066LL;
      goto LABEL_17;
    }
    v37 = 0LL;
    v38 = 2LL;
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                           (unsigned __int16 **)&hstringHeader,
                           v21);
    v4 = ResourceStringById;
    v5 = v40[0];
    Reserved1 = hstringHeader.Reserved.Reserved1;
    if ( ResourceStringById >= 0 )
    {
      SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v23, v35, v40[0]);
      ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                             &v37,
                             *((_QWORD *)this + 32),
                             v35,
                             v5,
                             *((_QWORD *)this + 43),
                             Reserved1,
                             12);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v28 = v38;
        *((_DWORD *)this + 62) = v38;
        if ( v28 )
        {
          *((_DWORD *)this + 132) = HIDWORD(v38);
          v4 = -2147467259;
          goto LABEL_30;
        }
        v29 = (void *)*((_QWORD *)this + 50);
        if ( v29 )
        {
          CoTaskMemFree(v29);
          *((_QWORD *)this + 50) = 0LL;
        }
        *((_QWORD *)this + 51) = -1LL;
        *((_QWORD *)this + 52) = -1LL;
        ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                               (SystemSettings::DataModel::CWebAuthHelper *)&v37,
                               v26,
                               v27,
                               (unsigned __int16 **)this + 50);
        v4 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CorpDeviceManagementSettingsTelemetry::WebAuth *)v43);
          v4 = 0;
          goto LABEL_30;
        }
        v25 = 1090LL;
      }
      else
      {
        v25 = 1084LL;
      }
    }
    else
    {
      v25 = 1072LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_30:
    if ( Reserved1 )
      CoTaskMemFree(Reserved1);
    WindowsDeleteString(v37);
    v37 = 0LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_34:
  if ( v5 )
    CoTaskMemFree(v5);
  v30 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClassFactory *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **)))(*v31)[2])(v31);
  }
LABEL_40:
  CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v43);
  return v4;
}
