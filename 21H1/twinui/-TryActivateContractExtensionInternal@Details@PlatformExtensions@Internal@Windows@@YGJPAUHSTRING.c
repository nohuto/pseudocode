/*
 * XREFs of ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x102162F5 (-_GetContactCardExperience@CContactManagerBroker@@CGJPAUHWND__@@PAPAUIContactCardExperience@Plat.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ??$?0AAPAUHSTRING__@@AAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@ABU_GUID@@@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@AAE@U?$integral_constant@D$0A@@wistd@@AAPAUHSTRING__@@AAUWindowId@WindowManagement@ApplicationModel@45@ABU_GUID@@@Z @ 0x1021382E (--$-0AAPAUHSTRING__@@AAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@ABU_GUID@@@.c)
 *     ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YGJPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x10213AD2 (--$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte.c)
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102144E6 (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Inte_ea_102144E6.c)
 *     ?Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProvider_t@@XZ @ 0x10215308 (-Provider@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@SGQBU_tlgProv.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEX_N0PBG@Z @ 0x1021577E (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10216524 (-reset@-$shared_object@V-$ActivityData@VPlatformExtensionsTelemetry@Details@Platform_ea_10216524.c)
 */

void *__thiscall Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
        void *this,
        int a2,
        _DWORD *a3)
{
  _DWORD *v3; // ebx
  int v4; // eax
  Windows::Internal::PlatformExtensions::Details *v5; // ecx
  void *v6; // eax
  void *v7; // esi
  HSTRING_HEADER *v8; // eax
  void *ActivationFactory; // eax
  int *v10; // eax
  int *v11; // eax
  int v12; // edx
  int v13; // edi
  int *v14; // eax
  int v15; // edx
  _DWORD **v16; // esi
  int *v17; // eax
  const struct _tlgProvider_t *v18; // eax
  unsigned __int16 *v20; // [esp+0h] [ebp-210h]
  unsigned int v21; // [esp+0h] [ebp-210h]
  unsigned int v22; // [esp+4h] [ebp-20Ch]
  const char *v23; // [esp+4h] [ebp-20Ch]
  const struct _GUID *v24; // [esp+8h] [ebp-208h]
  int v25; // [esp+8h] [ebp-208h]
  bool v27[4]; // [esp+14h] [ebp-1FCh] BYREF
  int v28; // [esp+18h] [ebp-1F8h] BYREF
  int v29; // [esp+1Ch] [ebp-1F4h] BYREF
  _DWORD **v30; // [esp+20h] [ebp-1F0h] BYREF
  _DWORD **v31; // [esp+24h] [ebp-1ECh] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-1E8h] BYREF
  void **v33; // [esp+40h] [ebp-1D0h] BYREF
  _BYTE v34[12]; // [esp+44h] [ebp-1CCh] BYREF
  int v35; // [esp+50h] [ebp-1C0h]
  int v36; // [esp+58h] [ebp-1B8h]
  int v37; // [esp+5Ch] [ebp-1B4h]
  GUID v38; // [esp+64h] [ebp-1ACh] BYREF
  _BYTE v39[104]; // [esp+84h] [ebp-18Ch] BYREF
  volatile signed __int32 *v40; // [esp+ECh] [ebp-124h] BYREF
  _BYTE v41[8]; // [esp+F8h] [ebp-118h] BYREF
  WCHAR sourceString[134]; // [esp+100h] [ebp-110h] BYREF
  int v43; // [esp+20Ch] [ebp-4h]
  int retaddr; // [esp+214h] [ebp+4h]

  v3 = a3;
  *(_DWORD *)v27 = this;
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::TryActivateContractExtension(
    (struct wil::details::IFailureCallback *)&v33,
    (int)this,
    v27,
    &a2,
    (int)&_GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210);
  v4 = v36;
  *v3 = 0;
  v27[0] = 0;
  v6 = (void *)Windows::Internal::PlatformExtensions::Details::TryLookupExtensionPointImplementationAcid(
                 v5,
                 (HSTRING)(v4 + 8),
                 v20,
                 v22,
                 v24);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      532,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      v6,
      v21,
      v23,
      v25);
    goto LABEL_23;
  }
  if ( sourceString[0] )
  {
    v30 = 0;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const unsigned __int16 *)sourceString);
    ActivationFactory = (void *)RoGetActivationFactory(
                                  v8[1].Reserved.Reserved1,
                                  &_GUID_00000035_0000_0000_c000_000000000046,
                                  &v30);
    v7 = ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        536,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        ActivationFactory,
        v21,
        v23,
        v25);
LABEL_18:
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v30);
      goto LABEL_23;
    }
    v31 = 0;
    v28 = 0;
    v10 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v28);
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v30)(
           **v30,
           v30,
           &_GUID_da805a35_961f_4194_a4bb_e9e86347d589,
           v10) < 0 )
    {
      v16 = v30;
      v17 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put((int *)&v31);
      v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v16)[6])((*v16)[6], v16, v17);
      if ( (int)v7 < 0 )
      {
        v15 = 550;
        goto LABEL_16;
      }
    }
    else
    {
      v27[0] = 1;
      v29 = 0;
      v11 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v29);
      v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
                     v11,
                     &a2);
      if ( (int)v7 < 0 )
      {
        v12 = 545;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          v12,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
          v7,
          v21,
          v23,
          v25);
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v29);
LABEL_17:
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v28);
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v31);
        goto LABEL_18;
      }
      v13 = v28;
      v14 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put((int *)&v31);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, void *, int, int *))(*(_DWORD *)v13 + 24))(
                     *(_DWORD *)(*(_DWORD *)v13 + 24),
                     v13,
                     this,
                     v29,
                     v14);
      if ( (int)v7 < 0 )
      {
        v12 = 546;
        goto LABEL_11;
      }
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v29);
    }
    if ( v31 )
    {
      v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v31)(
                     **v31,
                     v31,
                     &_GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210,
                     v3);
      if ( (int)v7 < 0 )
      {
        v15 = 558;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          v15,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
          v7,
          v21,
          v23,
          v25);
        goto LABEL_17;
      }
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v31);
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v30);
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
    (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)&v33,
    *v3 != 0,
    v27[0],
    (const unsigned __int16 *)sourceString);
  v7 = 0;
LABEL_23:
  v33 = &Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::`vftable';
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v33);
  wil::details::shared_object<wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v41);
  v43 = 0;
  wil::details::shared_buffer::reset(&v40);
  v43 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v39);
  if ( v37 == 1 )
  {
    v37 = 2;
    v18 = Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v18, &v38);
  }
  v37 = 3;
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  return v7;
}
