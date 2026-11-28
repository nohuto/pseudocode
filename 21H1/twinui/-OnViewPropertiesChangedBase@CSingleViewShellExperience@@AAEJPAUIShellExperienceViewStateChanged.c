/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AAE?AW4ShowOptions@1@XZ @ 0x100D6A50 (-UnstashPendingShow@CSingleViewShellExperience@@AAE-AW4ShowOptions@1@XZ.c)
 *     ?GetBoolean@Accessor@RoVariant@@QBEJPAE@Z @ 0x100D6A6C (-GetBoolean@Accessor@RoVariant@@QBEJPAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QBEJPAUSize@Foundation@Windows@@@Z @ 0x100D6AA4 (-GetSize@Accessor@RoVariant@@QBEJPAUSize@Foundation@Windows@@@Z.c)
 *     ??$As@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D6AEF (--$As@U-$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ResizeShellExperienceViews@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013D4E9 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ResizeShellExperienceViews@@@details@wil@.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 */

int __thiscall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  int v3; // esi
  int v4; // eax
  int v5; // ecx
  void *v6; // eax
  int v7; // edi
  void *v8; // eax
  void *Size; // eax
  void *v10; // ecx
  int v11; // edi
  void *v12; // eax
  void *Boolean; // eax
  int v14; // edx
  int v15; // eax
  int v16; // edx
  unsigned int v18; // [esp+0h] [ebp-84h]
  const char *v19; // [esp+4h] [ebp-80h]
  int v20; // [esp+8h] [ebp-7Ch]
  _DWORD v21[2]; // [esp+10h] [ebp-74h] BYREF
  _DWORD v22[2]; // [esp+18h] [ebp-6Ch] BYREF
  RoVariant *v23; // [esp+20h] [ebp-64h]
  struct IInspectable *v24; // [esp+24h] [ebp-60h] BYREF
  RoVariant *v25; // [esp+28h] [ebp-5Ch]
  struct IInspectable *v26; // [esp+2Ch] [ebp-58h] BYREF
  int v27; // [esp+30h] [ebp-54h] BYREF
  int v28; // [esp+34h] [ebp-50h]
  int v29; // [esp+38h] [ebp-4Ch] BYREF
  int v30; // [esp+3Ch] [ebp-48h] BYREF
  char v31; // [esp+43h] [ebp-41h]
  HSTRING_HEADER v32; // [esp+44h] [ebp-40h] BYREF
  int v33; // [esp+58h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+5Ch] [ebp-28h] BYREF
  int v35; // [esp+70h] [ebp-14h]
  int v36; // [esp+80h] [ebp-4h]
  void *retaddr; // [esp+88h] [ebp+4h]

  v30 = 0;
  v36 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v30);
  if ( v3 < 0 )
    goto LABEL_4;
  v4 = v30;
  if ( !v30 )
  {
    v3 = -2147467259;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (void *)v3,
      v18,
      v19,
      v20);
    v36 = -1;
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v30);
    return v3;
  }
  v5 = *((_DWORD *)this + 4);
  v36 = -1;
  v30 = v5;
  *((_DWORD *)this + 4) = v4;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v30);
  v29 = 0;
  v36 = 1;
  v6 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(&v29);
  v3 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v27 = 0;
    v28 = 0;
    v7 = v29;
    *((float *)this + 6) = 0.0;
    *((float *)this + 7) = 0.0;
    v25 = (RoVariant *)&v27;
    v26 = 0;
    LOBYTE(v36) = 3;
    v35 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"desiredSize", 0xCu, 0xBu);
    LOBYTE(v36) = 4;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct IInspectable **))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   v35,
                   &v26);
    if ( (int)v8 >= 0 )
    {
      v31 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v8,
        v18,
        v19,
        v20);
      v31 = 0;
    }
    v35 = 0;
    LOBYTE(v36) = 2;
    RoVariant::Attach(v25, v26);
    if ( v31 )
    {
      v22[0] = v27;
      v22[1] = v28;
      Size = (void *)RoVariant::Accessor::GetSize(
                       (RoVariant::Accessor *)v22,
                       (CSingleViewShellExperience *)((char *)this + 24));
      v10 = retaddr;
      if ( (int)Size < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Size,
          v18,
          v19,
          v20);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResizeShellExperienceViews>::ReportUsage(0, v10, v10);
    }
    v11 = v29;
    v23 = (RoVariant *)&v27;
    *((_BYTE *)this + 32) = 0;
    v24 = 0;
    LOBYTE(v36) = 6;
    v33 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"fullScreen", 0xBu, 0xAu);
    LOBYTE(v36) = 7;
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct IInspectable **))(*(_DWORD *)v11 + 24))(
                    *(_DWORD *)(*(_DWORD *)v11 + 24),
                    v11,
                    v33,
                    &v24);
    if ( (int)v12 >= 0 )
    {
      v31 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v12,
        v18,
        v19,
        v20);
      v31 = 0;
    }
    v33 = 0;
    LOBYTE(v36) = 2;
    RoVariant::Attach(v23, v24);
    if ( v31 )
    {
      v21[0] = v27;
      v21[1] = v28;
      Boolean = (void *)RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)v21, (unsigned __int8 *)this + 32);
      if ( (int)Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          Boolean,
          v18,
          v19,
          v20);
    }
    (*(void (__thiscall **)(_DWORD, CSingleViewShellExperience *))(**((_DWORD **)this + 16) + 8))(
      *((_DWORD *)this + 16),
      this);
    if ( !*((_DWORD *)this + 5) )
    {
      if ( *((_DWORD *)this + 3) )
      {
        v14 = *((_DWORD *)this + 11);
        *((_DWORD *)this + 5) = 1;
        v15 = CSingleViewShellExperience::UnstashPendingShow(this, v14);
        *((_DWORD *)this + 11) = 0;
        *((_DWORD *)this + 12) = 0;
        if ( v16 == 1 )
          CSingleViewShellExperience::ShowViewAsync(v15);
      }
    }
    LOBYTE(v36) = 1;
    v3 = 0;
    RoVariant::~RoVariant((RoVariant *)&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6,
      v18,
      v19,
      v20);
  }
  v36 = -1;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v29);
  return v3;
}
