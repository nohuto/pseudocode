/*
 * XREFs of ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD880
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001CD4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180017E20 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180042F44 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180042FC0.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x1800BE97C (--$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800BECA4 (-Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF6A0 (-DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservab.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::GetProperty(
        SystemSettings::Speech::AddVoicesAction *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  int v8; // edi
  volatile signed __int64 *v9; // rbx
  __int64 v10; // rdx
  int Size; // eax
  unsigned __int64 v12; // r9
  struct IInspectable *v13; // rcx
  struct IInspectable *v15; // rax
  __int64 v16; // rcx
  const WCHAR *v17; // rax
  struct IInspectable **v18; // r8
  int ResourceStringValue; // ebx
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  struct IInspectable **v22; // r8
  const WCHAR *v23; // rax
  const WCHAR *v24; // rcx
  const WCHAR *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdx
  const WCHAR *v28; // rax
  bool v29; // di
  HRESULT v30; // eax
  int ActivationFactory; // eax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  struct IInspectable *v34; // rbx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  const struct _tlgProvider_t *v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  struct IInspectable *v41; // rcx
  __int64 v42; // rcx
  struct IInspectable *v43; // rcx
  const WCHAR *v44; // rax
  char v45; // di
  __int64 v46; // rdx
  struct IInspectable *v47; // [rsp+30h] [rbp-50h] BYREF
  int v48; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int64 *v49; // [rsp+40h] [rbp-40h] BYREF
  int v50; // [rsp+48h] [rbp-38h] BYREF
  __int64 v51; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
  {
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"ActionDescription", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Speech_AddVoices_ActionDescription",
                              (const unsigned __int16 *)a3,
                              v18);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v20 = 110LL;
      goto LABEL_23;
    }
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"AdvancedPageTitle", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Speech_AddVoices_AdvancedPageTitle",
                              (const unsigned __int16 *)a3,
                              v22);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v20 = 114LL;
      goto LABEL_23;
    }
    v23 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v23, -1, L"Filter", -1, 0) == 2 )
    {
      v24 = (const WCHAR *)((char *)this + 248);
      if ( *((_QWORD *)this + 34) >= 8uLL )
        v24 = *(const WCHAR **)v24;
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v20 = 118LL;
      goto LABEL_23;
    }
    v25 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v25, -1, L"IsDownloadEnabled", -1, 0) == 2 )
    {
      v26 = *((_QWORD *)this + 37);
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( ResourceStringValue < 0
        || (LOBYTE(v27) = v26 != 0,
            ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v27,
                                    a3),
            ResourceStringValue < 0) )
      {
        *a3 = 0LL;
      }
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v20 = 122LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
    v28 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v28, -1, L"IsOnline", -1, 0) != 2 )
    {
      v44 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v44, -1, L"NeedRestart", -1, 0) == 2 )
      {
        v45 = *((_BYTE *)this + 344);
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( ResourceStringValue < 0
          || (LOBYTE(v46) = v45,
              ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                      v46,
                                      a3),
              ResourceStringValue < 0) )
        {
          *a3 = 0LL;
        }
        if ( ResourceStringValue >= 0 )
          return 0LL;
        v20 = 145LL;
      }
      else
      {
        ResourceStringValue = SystemSettings::DataModel::CSettingBase::GetValue(this, a2, a3);
        if ( ResourceStringValue >= 0 )
          return 0LL;
        v20 = 149LL;
      }
      goto LABEL_23;
    }
    v29 = 0;
    v49 = 0LL;
    v47 = 0LL;
    string = 0LL;
    v30 = WindowsCreateStringReference(
            L"Windows.Networking.Connectivity.NetworkInformation",
            0x32u,
            &hstringHeader,
            &string);
    if ( v30 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
      JUMPOUT(0x1800BDEEBLL);
    }
    ActivationFactory = RoGetActivationFactory(string, &GUID_5074f851_950d_4165_9c15_365619481eea, &v47);
    ResourceStringValue = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v34 = v47;
      v35 = (__int64)v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      v36 = ((__int64 (__fastcall *)(struct IInspectable *, volatile signed __int64 **))v34->lpVtbl[1].AddRef)(
              v34,
              &v49);
      ResourceStringValue = v36;
      if ( v36 >= 0 )
      {
        if ( v49 )
        {
          v48 = 0;
          v37 = (*(__int64 (__fastcall **)(volatile signed __int64 *, int *))(*v49 + 56))(v49, &v48);
          ResourceStringValue = v37;
          if ( v37 < 0 )
          {
            v32 = (unsigned int)v37;
            v33 = 136LL;
            goto LABEL_59;
          }
          v29 = v48 == 3;
          v38 = VoiceDownloadTraceLogging::Provider();
          if ( *(_DWORD *)v38 > 5u
            && (*((_QWORD *)v38 + 2) & 0x200000000000LL) != 0
            && (*((_QWORD *)v38 + 3) & 0x200000000000LL) == *((_QWORD *)v38 + 3) )
          {
            v51 = 0x1000000LL;
            v50 = v48;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              (__int64)v38,
              byte_1802F1F36,
              (__int64)v38,
              v39,
              (__int64)&v50,
              (__int64)&v51);
          }
        }
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( ResourceStringValue < 0
          || (LOBYTE(v40) = v29,
              ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                      v40,
                                      a3),
              ResourceStringValue < 0) )
        {
          *a3 = 0LL;
        }
        if ( ResourceStringValue >= 0 )
        {
          v43 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v43->lpVtbl->Release)(v43);
          }
          v16 = (__int64)v49;
          if ( !v49 )
            return 0LL;
          v49 = 0LL;
          goto LABEL_67;
        }
        v32 = (unsigned int)ResourceStringValue;
        v33 = 141LL;
        goto LABEL_59;
      }
      v32 = (unsigned int)v36;
      v33 = 131LL;
    }
    else
    {
      v32 = (unsigned int)ActivationFactory;
      v33 = 130LL;
    }
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)v32);
    v41 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v41->lpVtbl->Release)(v41);
    }
    v42 = (__int64)v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return (unsigned int)ResourceStringValue;
  }
  v47 = 0LL;
  v49 = 0LL;
  v7 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make((__int64 *)&v49);
  v8 = v7;
  v9 = v49;
  if ( v7 < 0 )
  {
    v10 = 96LL;
LABEL_10:
    v12 = (unsigned int)v7;
    goto LABEL_11;
  }
  v8 = SystemSettings::Speech::DownloadVoicesHelper::DownloadableVoicesCollection(v49, (char *)this + 248);
  v50 = v8;
  v48 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           (__int64)v9,
           &v48);
  if ( Size < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)(unsigned int)Size);
  VoiceDownloadTelemetry::DownloadableVoicesEnumerationStatus<long &,unsigned int &>(&v50, &v48);
  if ( v8 >= 0 )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
           (__int64)v9,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v47);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 104LL;
      goto LABEL_10;
    }
    v15 = v47;
    v16 = 0LL;
    v47 = 0LL;
    *a3 = v15;
    if ( v9 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
      v16 = (__int64)v47;
    }
    if ( v16 )
    {
      v47 = 0LL;
LABEL_67:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return 0LL;
  }
  v12 = (unsigned int)v8;
  v10 = 103LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
    (const char *)v12);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
  v13 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v8;
}
