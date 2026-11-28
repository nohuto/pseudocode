/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x102CF410 (-ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CF600 (-ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102D2800 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowSt.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143B3B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4Rep.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$TraceDebugExperiencMsg@AAY0N@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0N@$$CBGAB_J@Z @ 0x102C966B (--$TraceDebugExperiencMsg@AAY0N@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0N@$$CBGAB_J@Z.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102CA085 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     _lambda_6bf13d865ac2c08741c01c230da083f0_::operator() @ 0x102CB590 (_lambda_6bf13d865ac2c08741c01c230da083f0_--operator().c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102CC677 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QAEJXZ @ 0x102CE912 (-OnSplashScreenDismissed@ModalExperienceDialog@@QAEJXZ.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102CFFDB (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102D04B1 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102D649A (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param.c)
 */

void *__thiscall ModalWindowExperienceManager::_ShowView(ModalWindowExperienceManager *this, const struct ViewInfo *a2)
{
  void **v3; // eax
  unsigned __int16 *v4; // esi
  int v5; // ecx
  void *v6; // esi
  int v7; // edx
  int v8; // ecx
  char v9; // bl
  struct ModalExperienceManagerTelemetry *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-F4h]
  const char *v13; // [esp+4h] [ebp-F0h]
  int v14; // [esp+8h] [ebp-ECh]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-E4h] BYREF
  _DWORD v16[2]; // [esp+14h] [ebp-E0h] BYREF
  char v17; // [esp+1Ch] [ebp-D8h]
  unsigned __int16 *v18; // [esp+20h] [ebp-D4h] BYREF
  unsigned __int16 *v19; // [esp+24h] [ebp-D0h] BYREF
  void **v20; // [esp+28h] [ebp-CCh] BYREF
  _BYTE v21[12]; // [esp+2Ch] [ebp-C8h] BYREF
  int v22; // [esp+38h] [ebp-BCh]
  int v23; // [esp+44h] [ebp-B0h]
  GUID v24; // [esp+4Ch] [ebp-A8h] BYREF
  _BYTE v25[104]; // [esp+6Ch] [ebp-88h] BYREF
  volatile signed __int32 *v26; // [esp+D4h] [ebp-20h] BYREF
  _BYTE v27[16]; // [esp+E0h] [ebp-14h] BYREF
  int v28; // [esp+F0h] [ebp-4h]
  int retaddr; // [esp+F8h] [ebp+4h]

  v18 = (unsigned __int16 *)a2;
  v16[0] = this;
  v16[1] = a2;
  v17 = 1;
  v28 = 1;
  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[13],__int64 const &>(
    (int)this,
    (unsigned __int64 *)a2 + 3);
  v19 = 0;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
  CallerIdentity::GetImmersiveAppIdFromWindow(*((HWND *)a2 + 8), (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)v3);
  v4 = v19;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (int)"ShowModalActivity",
    v5);
  v20 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)&v20,
    v4);
  LOBYTE(v28) = 2;
  v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 1) + 56))(
                 *(_DWORD *)(**((_DWORD **)a2 + 1) + 56),
                 *((_DWORD *)a2 + 1));
  if ( (int)v6 < 0 )
  {
    v7 = 984;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6,
      v12,
      v13,
      v14);
    v9 = v17;
    goto LABEL_11;
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)a2 + 1) + 64))(
                 *(_DWORD *)(**((_DWORD **)a2 + 1) + 64),
                 *((_DWORD *)a2 + 1),
                 0);
  if ( (int)v6 < 0 )
  {
    v7 = 987;
    goto LABEL_9;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u,
    v8);
  v6 = ModalExperienceDialog::OnSplashScreenDismissed(*((ModalExperienceDialog **)a2 + 10));
  if ( (int)v6 < 0 )
  {
    v7 = 1000;
    goto LABEL_9;
  }
  v9 = 0;
  v17 = 0;
  v6 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
         this != 0 ? (unsigned int)this + 60 : 0,
         (int)v18,
         2);
  if ( (int)v6 < 0 )
  {
    v7 = 1007;
    goto LABEL_9;
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v20,
    0);
  v6 = 0;
LABEL_11:
  LOBYTE(v28) = 1;
  v20 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  LOBYTE(v28) = 3;
  wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v27);
  LOBYTE(v28) = 5;
  wil::details::shared_buffer::reset(&v26);
  LOBYTE(v28) = 4;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
  if ( v23 == 1 )
  {
    v23 = 2;
    v10 = ModalExperienceManagerTelemetry::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v24);
  }
  v23 = 3;
  LOBYTE(v28) = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  LOBYTE(v28) = 0;
  if ( v19 )
  {
    v18 = v19;
    v15 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v18);
  }
  v28 = -1;
  if ( v9 )
  {
    v17 = 0;
    lambda_6bf13d865ac2c08741c01c230da083f0_::operator()((int)v16);
  }
  return v6;
}
