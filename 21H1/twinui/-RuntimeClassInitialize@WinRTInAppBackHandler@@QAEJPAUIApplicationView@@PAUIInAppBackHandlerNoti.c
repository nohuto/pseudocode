/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YGJPAPAVWinRTInAppBackHandler@@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Z @ 0x10384016 (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNot.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AAPAUIApplicationView@@PAV2@@Details@WRL@Microsoft@@YGJPAPAVAsyncCallResult@WinRTInAppBackHandler@@AAPAUIApplicationView@@$$QAPAV4@@Z @ 0x10383FAF (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AAPAUIApplicationView@@PAV2@@De.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15f3f16e01d3c0c801ef3efcdc699fad___ @ 0x1038408C (Windows--Internal--ComTaskPool--QueueTask__lambda_15f3f16e01d3c0c801ef3efcdc699fad___.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x103841BF (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_103841BF.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103844AE (--4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z @ 0x10384D7D (-StartActivity@InAppBackInvocation@BackTelemetry@@QAEXPAUIApplicationView@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 */

void *__thiscall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  void *inited; // eax
  int v5; // ecx
  void *v6; // esi
  void *v7; // eax
  int v8; // ecx
  struct WindowManagementLogging *v9; // eax
  struct WindowManagementLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-1B8h]
  const char *v13; // [esp+4h] [ebp-1B4h]
  int v14; // [esp+8h] [ebp-1B0h]
  struct IApplicationView *v15; // [esp+10h] [ebp-1A8h] BYREF
  struct IInAppBackHandlerNotifications *v16; // [esp+14h] [ebp-1A4h] BYREF
  struct IApplicationView *v17; // [esp+18h] [ebp-1A0h] BYREF
  WinRTInAppBackHandler::AsyncCallResult *v18; // [esp+1Ch] [ebp-19Ch] BYREF
  struct IApplicationView *v19; // [esp+20h] [ebp-198h] BYREF
  WinRTInAppBackHandler::AsyncCallResult *v20; // [esp+24h] [ebp-194h] BYREF
  void **v21; // [esp+28h] [ebp-190h] BYREF
  _BYTE v22[12]; // [esp+2Ch] [ebp-18Ch] BYREF
  int v23; // [esp+38h] [ebp-180h]
  int v24; // [esp+44h] [ebp-174h]
  GUID v25; // [esp+4Ch] [ebp-16Ch] BYREF
  _BYTE v26[104]; // [esp+6Ch] [ebp-14Ch] BYREF
  volatile signed __int32 *v27; // [esp+D4h] [ebp-E4h] BYREF
  _BYTE v28[8]; // [esp+E0h] [ebp-D8h] BYREF
  int v29; // [esp+E8h] [ebp-D0h] BYREF
  _BYTE v30[12]; // [esp+ECh] [ebp-CCh] BYREF
  int v31; // [esp+F8h] [ebp-C0h]
  int v32; // [esp+104h] [ebp-B4h]
  GUID v33; // [esp+10Ch] [ebp-ACh] BYREF
  _BYTE v34[104]; // [esp+12Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v35; // [esp+194h] [ebp-24h] BYREF
  _BYTE v36[20]; // [esp+1A0h] [ebp-18h] BYREF
  int v37; // [esp+1B4h] [ebp-4h]
  int retaddr; // [esp+1BCh] [ebp+4h]

  v15 = a2;
  v19 = a3;
  inited = (void *)CObjectWithThreadUseDetection::InitApartmentId((WinRTInAppBackHandler *)((char *)this + 12));
  v6 = inited;
  if ( (int)inited >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v29,
      (int)"InAppBackInvocation",
      v5);
    v29 = (int)&BackTelemetry::InAppBackInvocation::`vftable';
    BackTelemetry::InAppBackInvocation::StartActivity((BackTelemetry::InAppBackInvocation *)&v29, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      (int *)this + 11,
      (int)v19);
    v20 = 0;
    v16 = this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
                   &v20,
                   &v15,
                   &v16);
    v6 = v7;
    if ( (int)v7 >= 0 )
    {
      v19 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
      v17 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
      v18 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
      v6 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_15f3f16e01d3c0c801ef3efcdc699fad___(v8, &v17);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      if ( (int)v6 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)&v21,
          &v29,
          0);
        v21 = &BackTelemetry::InAppBackInvocation::`vftable';
        BackTelemetry::InAppBackInvocation::operator=((char *)this + 48, &v21);
        v21 = &BackTelemetry::InAppBackInvocation::`vftable';
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
        wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v28);
        v37 = 0;
        wil::details::shared_buffer::reset(&v27);
        v37 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v26);
        if ( v24 == 1 )
        {
          v24 = 2;
          v9 = WindowManagementLogging::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), &v25);
        }
        v24 = 3;
        if ( v23 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          93,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          v6,
          v12,
          v13,
          v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        82,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        v7,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    v29 = (int)&BackTelemetry::InAppBackInvocation::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v36);
    v37 = 1;
    wil::details::shared_buffer::reset(&v35);
    v37 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v34);
    if ( v32 == 1 )
    {
      v32 = 2;
      v10 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v33);
    }
    v32 = 3;
    if ( v31 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      76,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      inited,
      v12,
      v13,
      v14);
  }
  return v6;
}
