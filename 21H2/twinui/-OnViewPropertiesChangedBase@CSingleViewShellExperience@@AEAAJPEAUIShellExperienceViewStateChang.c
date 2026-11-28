/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18005CA10
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180040364 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x18005C980 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z @ 0x18005C9C8 (-GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ResizeShellExperienceViews@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CD00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ResizeShellExperienceViews@@@details@wil@.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005F6E0 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18005F730 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005FC0C (--1RoVariant@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180230C00 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  bool v10; // r8
  char v11; // si
  __int64 *v12; // rbx
  __int64 v13; // rcx
  int Size; // eax
  __int64 v15; // rbx
  int v16; // eax
  bool v17; // r8
  char v18; // si
  __int64 *v19; // rbx
  __int64 v20; // rcx
  int Boolean; // eax
  int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // [rsp+28h] [rbp-39h] BYREF
  int v29; // [rsp+30h] [rbp-31h]
  __int64 *v30; // [rsp+38h] [rbp-29h] BYREF
  struct IInspectable *v31; // [rsp+40h] [rbp-21h] BYREF
  __int64 v32; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v33; // [rsp+50h] [rbp-11h] BYREF
  int v34; // [rsp+58h] [rbp-9h]
  __int64 v35; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v37; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35 = -2LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &v28);
  v5 = v4;
  if ( v4 < 0 )
  {
    v26 = (unsigned int)v4;
    v27 = 585LL;
    goto LABEL_27;
  }
  if ( !v28 )
  {
    v5 = -2147467259;
    v26 = 2147500037LL;
    v27 = 587LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
    return v5;
  }
  v6 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v28;
  v28 = v6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v32 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (char *)this + 32,
         &v32);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x250,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v33 = 0LL;
    v34 = 0;
    *(_QWORD *)((char *)this + 44) = 0LL;
    v8 = v32;
    v30 = (__int64 *)&v33;
    v31 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"desiredSize", 0xCu, 0xBu);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v8 + 48LL))(v8, v37, &v31);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x257,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v9);
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }
    v37 = 0LL;
    v12 = v30;
    RoVariant::RoVariant((RoVariant *)&v28, v31, v10);
    v13 = *v12;
    *v12 = v28;
    v28 = v13;
    LODWORD(v13) = *((_DWORD *)v12 + 2);
    *((_DWORD *)v12 + 2) = v29;
    v29 = v13;
    RoVariant::~RoVariant((RoVariant *)&v28);
    if ( v11 )
    {
      v30 = v33;
      LODWORD(v31) = v34;
      Size = RoVariant::Accessor::GetSize(
               (RoVariant::Accessor *)&v30,
               (CSingleViewShellExperience *)((char *)this + 44));
      if ( Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25A,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Size);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResizeShellExperienceViews>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ResizeShellExperienceViews>::GetImpl'::`2'::impl,
        0LL);
    }
    *((_BYTE *)this + 52) = 0;
    v15 = v32;
    v30 = (__int64 *)&v33;
    v31 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"fullScreen", 0xBu, 0xAu);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v15 + 48LL))(v15, v37, &v31);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v16);
      v18 = 0;
    }
    else
    {
      v18 = 1;
    }
    v37 = 0LL;
    v19 = v30;
    RoVariant::RoVariant((RoVariant *)&v28, v31, v17);
    v20 = *v19;
    *v19 = v28;
    v28 = v20;
    LODWORD(v20) = *((_DWORD *)v19 + 2);
    *((_DWORD *)v19 + 2) = v29;
    v29 = v20;
    RoVariant::~RoVariant((RoVariant *)&v28);
    if ( v18 )
    {
      v30 = v33;
      LODWORD(v31) = v34;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v30, (unsigned __int8 *)this + 52);
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x266,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Boolean);
    }
    (*(void (__fastcall **)(_QWORD, CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 16LL))(
      *((_QWORD *)this + 11),
      this);
    if ( !*((_DWORD *)this + 10) && *((_QWORD *)this + 3) )
    {
      *((_DWORD *)this + 10) = 1;
      v22 = *((_DWORD *)this + 16);
      v23 = *((_DWORD *)this + 17) & 1;
      v24 = v23 + 2;
      if ( (*((_BYTE *)this + 68) & 2) == 0 )
        v24 = v23;
      if ( (*((_BYTE *)this + 68) & 4) != 0 )
        v24 = (unsigned int)v24 | 4;
      *((_QWORD *)this + 8) = 0LL;
      if ( v22 == 1 )
        CSingleViewShellExperience::ShowViewAsync(this, v24);
    }
    v5 = 0;
    RoVariant::~RoVariant((RoVariant *)&v33);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return v5;
}
