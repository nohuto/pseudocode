/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180105C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800391C8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ??0?$RuntimeClass@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18003B61C (--0-$RuntimeClass@U-$Implements@U-$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U-.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801071A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180212BC8 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  volatile signed __int64 *v3; // rbx
  int PVStatics; // edi
  _QWORD *v5; // rax
  __int64 v6; // rsi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int ColorChoicesSortedForUI; // eax
  int v10; // esi
  unsigned int *v11; // r14
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  char v23; // [rsp+50h] [rbp-B0h]
  volatile signed __int64 *v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+60h] [rbp-A0h]
  char v26[8]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v27[48]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v3 = 0LL;
  v24 = 0LL;
  PVStatics = 0;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>(v5);
    *(_QWORD *)v6 = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable';
    *(_QWORD *)(v6 + 8) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<IInspectable *>'};
    *(_QWORD *)(v6 + 16) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<IInspectable *>>'};
    *(_QWORD *)(v6 + 32) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
    *(_QWORD *)(v6 + 40) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v6 + 88) = 0LL;
    *(_DWORD *)(v6 + 96) = 0;
    *(_QWORD *)(v6 + 104) = 0LL;
    v25 = 1;
    *(_DWORD *)(v6 + 120) = 0;
    InitializeSRWLock((PSRWLOCK)(v6 + 128));
    *(_DWORD *)(v6 + 136) = 0;
    *(_QWORD *)(v6 + 144) = 0LL;
    InitializeSRWLock((PSRWLOCK)(v6 + 152));
    InitializeSRWLock((PSRWLOCK)(v6 + 160));
    *(_QWORD *)(v6 + 168) = 0LL;
  }
  else
  {
    PVStatics = -2147024882;
    v6 = 0LL;
  }
  if ( PVStatics >= 0 )
  {
    v3 = (volatile signed __int64 *)v6;
    v24 = (volatile signed __int64 *)v6;
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( PVStatics < 0 )
  {
    v7 = (unsigned int)PVStatics;
    v8 = 765LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v7);
    goto LABEL_34;
  }
  v21 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v21, v27);
  PVStatics = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v8 = 770LL;
LABEL_27:
    v7 = (unsigned int)ColorChoicesSortedForUI;
    goto LABEL_28;
  }
  v10 = 0;
  if ( v21 <= 0 )
  {
LABEL_23:
    v15 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v20 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v26);
      v15 = v20;
    }
    v22 = 0;
    v23 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180346260,
      0x89517Du,
      (v15 >> 10) & 1,
      (v15 >> 11) & 1,
      (__int64)&v22,
      1u,
      3);
    v3 = v24;
    ColorChoicesSortedForUI = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                                (__int64)v24,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a2);
    PVStatics = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI < 0 )
    {
      v8 = 831LL;
      goto LABEL_27;
    }
    PVStatics = 0;
  }
  else
  {
    v11 = v27;
    while ( 1 )
    {
      v20 = 0LL;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          *v11,
                          &v20),
            PVStatics < 0) )
      {
        v12 = 0LL;
        v20 = 0LL;
      }
      else
      {
        v12 = v20;
      }
      if ( PVStatics < 0 )
        break;
      v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v3,
              0,
              v12,
              1);
      PVStatics = v13;
      if ( v13 < 0 )
      {
        v16 = (unsigned int)v13;
        v17 = 777LL;
        goto LABEL_31;
      }
      v14 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ++v10;
      ++v11;
      if ( v10 >= v21 )
        goto LABEL_23;
    }
    v16 = (unsigned int)PVStatics;
    v17 = 776LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v16);
    v18 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
LABEL_34:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)PVStatics;
}
