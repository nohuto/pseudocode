/*
 * XREFs of ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180032A2C (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x18008E208 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18017C1D8 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetPossibleValues(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2)
{
  int Interface; // eax
  __int64 v4; // r8
  int ResourceStringById; // edi
  __int64 v6; // rdx
  wchar_t **v7; // r14
  __int64 v8; // rcx
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  unsigned __int16 **v10; // r8
  int appended; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  volatile signed __int64 *v15; // [rsp+20h] [rbp-29h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-21h] BYREF
  char *v17[5]; // [rsp+40h] [rbp-9h] BYREF
  char *v18[4]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a2 = 0LL;
  v15 = 0LL;
  Interface = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v15);
  ResourceStringById = Interface;
  if ( Interface < 0 )
  {
    v6 = 383LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)Interface);
    goto LABEL_19;
  }
  v7 = (wchar_t **)&unk_1802788B0;
  do
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    v17[2] = 0LL;
    v17[3] = (char *)7;
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, v7[1], v4);
    FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                       v8,
                                                                       v18,
                                                                       v17);
    if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) >= 8uLL )
      FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           FeatureVariantAltTabSettingString,
                           (unsigned __int16 **)pv,
                           v10);
    std::wstring::~wstring(v18);
    if ( ResourceStringById < 0 )
    {
      v12 = (unsigned int)ResourceStringById;
      v13 = 388LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
        (const char *)v12);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_19;
    }
    appended = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv[0], (__int64)v15);
    ResourceStringById = appended;
    if ( appended < 0 )
    {
      v12 = (unsigned int)appended;
      v13 = 389LL;
      goto LABEL_17;
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    v7 += 2;
  }
  while ( v7 != &off_1802788F0 );
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                (__int64)v15,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a2);
  ResourceStringById = Interface;
  if ( Interface < 0 )
  {
    v6 = 392LL;
    goto LABEL_3;
  }
  ResourceStringById = 0;
LABEL_19:
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v15);
  return (unsigned int)ResourceStringById;
}
