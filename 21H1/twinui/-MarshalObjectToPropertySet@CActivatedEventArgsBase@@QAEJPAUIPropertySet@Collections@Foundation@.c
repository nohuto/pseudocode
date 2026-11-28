/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6880
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6510 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QAEJPAUIPropertySet@Collections@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1019D87D (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$_ea_1019D87D.c)
 *     ?lock_shared@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1019EC6C (-lock_shared@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWL.c)
 *     ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x101A3AB6 (--1-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__thiscall CActivatedEventArgsBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  void *ActivationFactory; // eax
  PVOID Ptr; // edi
  int v8; // ebx
  void *v9; // eax
  int v10; // ebx
  CHostExperienceManager *v11; // edi
  int v12; // ebx
  PVOID v13; // edi
  void *v14; // eax
  int v15; // ebx
  CHostExperienceManager *v16; // edi
  int v17; // edi
  void *v18; // eax
  int v19; // ebx
  CHostExperienceManager *v20; // edi
  RTL_SRWLOCK *v21; // ebx
  int v22; // edi
  int v23; // edi
  int v24; // edi
  void *v25; // eax
  int v26; // ebx
  CHostExperienceManager *v27; // edi
  int v28; // edi
  void *v29; // eax
  int v30; // ebx
  CHostExperienceManager *v31; // edi
  int v32; // edi
  void *v33; // eax
  int v34; // ebx
  CHostExperienceManager *v35; // edi
  unsigned int v37; // [esp+0h] [ebp-11Ch]
  const char *v38; // [esp+4h] [ebp-118h]
  int v39; // [esp+8h] [ebp-114h]
  int v40; // [esp+Ch] [ebp-110h] BYREF
  PVOID v41; // [esp+10h] [ebp-10Ch]
  CHostExperienceManager *v42; // [esp+14h] [ebp-108h] BYREF
  CHostExperienceManager *v43; // [esp+18h] [ebp-104h] BYREF
  CHostExperienceManager *v44; // [esp+1Ch] [ebp-100h] BYREF
  CHostExperienceManager *v45; // [esp+20h] [ebp-FCh] BYREF
  CHostExperienceManager *v46; // [esp+24h] [ebp-F8h] BYREF
  CHostExperienceManager *v47; // [esp+28h] [ebp-F4h] BYREF
  RTL_SRWLOCK *v48; // [esp+2Ch] [ebp-F0h]
  int v49; // [esp+30h] [ebp-ECh] BYREF
  int v50; // [esp+34h] [ebp-E8h] BYREF
  char v51; // [esp+3Bh] [ebp-E1h] BYREF
  HSTRING_HEADER v52; // [esp+3Ch] [ebp-E0h] BYREF
  int v53; // [esp+50h] [ebp-CCh]
  HSTRING_HEADER v54; // [esp+54h] [ebp-C8h] BYREF
  int v55; // [esp+68h] [ebp-B4h]
  HSTRING_HEADER v56; // [esp+6Ch] [ebp-B0h] BYREF
  int v57; // [esp+80h] [ebp-9Ch]
  HSTRING_HEADER v58; // [esp+84h] [ebp-98h] BYREF
  int v59; // [esp+98h] [ebp-84h]
  HSTRING_HEADER v60; // [esp+9Ch] [ebp-80h] BYREF
  int v61; // [esp+B0h] [ebp-6Ch]
  HSTRING_HEADER v62; // [esp+B4h] [ebp-68h] BYREF
  int v63; // [esp+C8h] [ebp-54h]
  HSTRING_HEADER v64; // [esp+CCh] [ebp-50h] BYREF
  int v65; // [esp+E0h] [ebp-3Ch]
  HSTRING_HEADER v66; // [esp+E4h] [ebp-38h] BYREF
  int v67; // [esp+F8h] [ebp-24h]
  HSTRING_HEADER hstringHeader; // [esp+FCh] [ebp-20h] BYREF
  int v69; // [esp+110h] [ebp-Ch]

  v50 = 0;
  v49 = 0;
  v48 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                 &v50);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v69 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v5 = v69;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v49);
    v4 = ActivationFactory;
    if ( (int)ActivationFactory >= 0 )
    {
      wil::srwlock::lock_shared(this + 19, (int)&v40);
      Ptr = this[9].Ptr;
      v42 = 0;
      v8 = v49;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v42);
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, CHostExperienceManager **))(*(_DWORD *)v8 + 44))(
                     *(_DWORD *)(*(_DWORD *)v8 + 44),
                     v8,
                     Ptr,
                     &v42);
      v4 = v9;
      if ( (int)v9 >= 0
        && (v10 = v50,
            v11 = v42,
            v67 = 0,
            v51 = 0,
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v66, L"ActivationKind", 0xFu, 0xEu),
            v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v10 + 40))(
                           *(_DWORD *)(*(_DWORD *)v10 + 40),
                           v10,
                           v67,
                           v11,
                           &v51),
            v4 = v9,
            (int)v9 >= 0) )
      {
        v43 = 0;
        v12 = v49;
        v13 = v48[10].Ptr;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
        v14 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, CHostExperienceManager **))(*(_DWORD *)v12 + 44))(
                        *(_DWORD *)(*(_DWORD *)v12 + 44),
                        v12,
                        v13,
                        &v43);
        v4 = v14;
        if ( (int)v14 >= 0
          && (v15 = v50,
              v16 = v43,
              v65 = 0,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v64, L"PreviousExecutionState", 0x17u, 0x16u),
              v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v15 + 40))(
                              *(_DWORD *)(*(_DWORD *)v15 + 40),
                              v15,
                              v65,
                              v16,
                              &v51),
              v4 = v14,
              (int)v14 >= 0) )
        {
          v44 = 0;
          v17 = v49;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v44);
          v18 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, PVOID, CHostExperienceManager **))(*(_DWORD *)v17 + 52))(
                          *(_DWORD *)(*(_DWORD *)v17 + 52),
                          v17,
                          v48[16].Ptr,
                          v48[17].Ptr,
                          &v44);
          v4 = v18;
          if ( (int)v18 < 0 )
            goto LABEL_18;
          v19 = v50;
          v20 = v44;
          v63 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v62, L"UserContext", 0xCu, 0xBu);
          v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v19 + 40))(
                          *(_DWORD *)(*(_DWORD *)v19 + 40),
                          v19,
                          v63,
                          v20,
                          &v51);
          v4 = v18;
          if ( (int)v18 < 0 )
            goto LABEL_18;
          v21 = v48;
          v41 = v48[12].Ptr;
          if ( v41 )
          {
            v22 = v50;
            v61 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v60, L"SplashScreen", 0xDu, 0xCu);
            v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int, PVOID, char *))(*(_DWORD *)v22 + 40))(
                            *(_DWORD *)(*(_DWORD *)v22 + 40),
                            v22,
                            v61,
                            v41,
                            &v51);
            v4 = v18;
            if ( (int)v18 < 0 )
              goto LABEL_18;
          }
          v41 = v21[11].Ptr;
          if ( v41
            && (v23 = v50,
                v59 = 0,
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v58,
                  L"ActivationValueSetReference",
                  0x1Cu,
                  0x1Bu),
                v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int, PVOID, char *))(*(_DWORD *)v23 + 40))(
                                *(_DWORD *)(*(_DWORD *)v23 + 40),
                                v23,
                                v59,
                                v41,
                                &v51),
                v4 = v18,
                (int)v18 < 0) )
          {
LABEL_18:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
              v18,
              v37,
              v38,
              v39);
          }
          else
          {
            v45 = 0;
            v24 = v49;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v45);
            v25 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v24 + 68))(
                            *(_DWORD *)(*(_DWORD *)v24 + 68),
                            v24,
                            BYTE2(v21[14].Ptr),
                            &v45);
            v4 = v25;
            if ( (int)v25 >= 0
              && (v26 = v50,
                  v27 = v45,
                  v57 = 0,
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v56, L"IsForeground", 0xDu, 0xCu),
                  v25 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v26 + 40))(
                                  *(_DWORD *)(*(_DWORD *)v26 + 40),
                                  v26,
                                  v57,
                                  v27,
                                  &v51),
                  v4 = v25,
                  (int)v25 >= 0) )
            {
              v46 = 0;
              v28 = v49;
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v46);
              v29 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v28 + 68))(
                              *(_DWORD *)(*(_DWORD *)v28 + 68),
                              v28,
                              LOBYTE(v48[18].Ptr),
                              &v46);
              v4 = v29;
              if ( (int)v29 >= 0
                && (v30 = v50,
                    v31 = v46,
                    v55 = 0,
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v54, L"IsHolographic", 0xEu, 0xDu),
                    v29 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v30 + 40))(
                                    *(_DWORD *)(*(_DWORD *)v30 + 40),
                                    v30,
                                    v55,
                                    v31,
                                    &v51),
                    v4 = v29,
                    (int)v29 >= 0) )
              {
                v47 = 0;
                v32 = v49;
                Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v47);
                v33 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v32 + 68))(
                                *(_DWORD *)(*(_DWORD *)v32 + 68),
                                v32,
                                BYTE1(v48[14].Ptr),
                                &v47);
                v4 = v33;
                if ( (int)v33 >= 0
                  && (v34 = v50,
                      v35 = v47,
                      v53 = 0,
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v52, L"IsInitialized", 0xEu, 0xDu),
                      v33 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v34 + 40))(
                                      *(_DWORD *)(*(_DWORD *)v34 + 40),
                                      v34,
                                      v53,
                                      v35,
                                      &v51),
                      v4 = v33,
                      (int)v33 >= 0) )
                {
                  v4 = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
                    v33,
                    v37,
                    v38,
                    v39);
                }
                Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v47);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
                  v29,
                  v37,
                  v38,
                  v39);
              }
              Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v46);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
                v25,
                v37,
                v38,
                v39);
            }
            Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v45);
          }
          Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v44);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
            v14,
            v37,
            v38,
            v39);
        }
        Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v43);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
          v9,
          v37,
          v38,
          v39);
      }
      Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v42);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v40);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        ActivationFactory,
        v37,
        v38,
        v39);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      v3,
      v37,
      v38,
      v39);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v49);
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v50);
  return v4;
}
