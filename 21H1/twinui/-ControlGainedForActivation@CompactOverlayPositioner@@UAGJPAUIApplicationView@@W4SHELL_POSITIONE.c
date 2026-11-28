/*
 * XREFs of ?ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@@Z @ 0x101EAD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAPAUHWND__@@@Z @ 0x100B2162 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collec.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void *__thiscall CompactOverlayPositioner::ControlGainedForActivation(
        struct IApplicationView *this,
        int a2,
        struct IApplicationView *a3,
        int a4,
        _DWORD **a5)
{
  void *DetailsForActivation; // esi
  int v6; // edx
  void *v8; // eax
  HWND ForegroundWindow; // eax
  HWND Ancestor; // esi
  void *v11; // eax
  void *v12; // eax
  void *v13; // eax
  int v14; // ecx
  struct WindowManagementLogging *v15; // eax
  struct IUnknown *v16; // [esp+0h] [ebp-F4h]
  unsigned int v17; // [esp+0h] [ebp-F4h]
  char *v18; // [esp+4h] [ebp-F0h]
  const char *v19; // [esp+4h] [ebp-F0h]
  struct PositionerPropertySetHelpers::ViewSizePreferences *v20; // [esp+8h] [ebp-ECh]
  int v21; // [esp+8h] [ebp-ECh]
  int v22; // [esp+10h] [ebp-E4h] BYREF
  int v23; // [esp+14h] [ebp-E0h]
  int v24; // [esp+18h] [ebp-DCh] BYREF
  HWND hwnd; // [esp+1Ch] [ebp-D8h] BYREF
  _BYTE v26[4]; // [esp+20h] [ebp-D4h] BYREF
  int v27; // [esp+24h] [ebp-D0h] BYREF
  void **v28; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v29[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v30; // [esp+38h] [ebp-BCh]
  int v31; // [esp+44h] [ebp-B0h]
  GUID v32; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v33[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v34; // [esp+D4h] [ebp-20h] BYREF
  volatile signed __int32 *v35[5]; // [esp+E0h] [ebp-14h] BYREF
  void *retaddr; // [esp+F8h] [ebp+4h]

  v23 = a2;
  if ( a4 != 6 )
  {
    DetailsForActivation = (void *)CompactOverlayPositioner::ControlGainedHelper(
                                     (CompactOverlayPositioner *)(a2 - 48),
                                     a3,
                                     0);
    if ( (int)DetailsForActivation < 0 )
    {
      v6 = 757;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v6,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        DetailsForActivation,
        (unsigned int)v16,
        v18,
        (int)v20);
      return DetailsForActivation;
    }
  }
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           a5,
                           (PositionerPropertySetHelpers *)v26,
                           this,
                           v16,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)v18,
                           v20);
  if ( (int)DetailsForActivation < 0 )
  {
    v6 = 763;
    goto LABEL_4;
  }
  if ( (v26[0] & 5) == 0 )
  {
    v27 = 0;
    v35[4] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a5)(
                   **a5,
                   a5,
                   &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                   &v27);
    DetailsForActivation = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        768,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v8,
        (unsigned int)v16,
        v18,
        (int)v20);
LABEL_27:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      return DetailsForActivation;
    }
    if ( ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
           &v22,
           v27,
           (ViewSizePreferenceHelpers *)&hwnd,
           (struct Windows::Foundation::Collections::IPropertySet *)v16,
           (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v18,
           (HWND *)v20) >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      Ancestor = GetAncestor(ForegroundWindow, 3u);
      if ( GetAncestor(hwnd, 3u) == Ancestor )
      {
        v11 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a3 + 28))(
                        *(_DWORD *)(*(_DWORD *)a3 + 28),
                        a3);
        if ( (int)v11 >= 0 )
          goto LABEL_21;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v11,
          v17,
          v19,
          v21);
      }
    }
    v12 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a3 + 108))(
                    *(_DWORD *)(*(_DWORD *)a3 + 108),
                    a3,
                    &v24);
    DetailsForActivation = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        778,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v12,
        v17,
        v19,
        v21);
      goto LABEL_27;
    }
    if ( !v24 )
    {
      v13 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int, _DWORD))(*(_DWORD *)a3 + 48))(
                      *(_DWORD *)(*(_DWORD *)a3 + 48),
                      a3,
                      1,
                      0);
      if ( (int)v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v13,
          v17,
          v19,
          v21);
    }
LABEL_21:
    if ( **(_DWORD **)(v23 + 96) == 1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v28,
        (_DWORD *)(v23 + 72),
        **(_DWORD **)(v23 + 96) == 1);
      v28 = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
      v28 = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v28);
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v35);
      wil::details::shared_buffer::reset(&v34);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
      if ( v31 == 1 )
      {
        v31 = 2;
        v15 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v15 + 1), &v32);
      }
      v31 = 3;
      if ( v30 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
    }
    DetailsForActivation = 0;
    goto LABEL_27;
  }
  return 0;
}
