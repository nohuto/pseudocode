/*
 * XREFs of ??1SharingUI@@EAE@XZ @ 0x1037D04F
 * Callers:
 *     ??_GSharingUI@@EAEPAXI@Z @ 0x1037D220 (--_GSharingUI@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA (--1FlowUIBase@@UAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1037D2C7 (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Provider@ModernShareLogging@@SGQBU_tlgProvider_t@@XZ @ 0x1037DF6B (-Provider@ModernShareLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10380424 (-reset@-$shared_object@V-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __thiscall SharingUI::~SharingUI(SharingUI *this)
{
  void **v2; // esi
  const struct _tlgProvider_t *v3; // eax

  *(_DWORD *)this = &SharingUI::`vftable';
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 304));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 320));
  v2 = (void **)((char *)this + 336);
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 336));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)PerfTrack_Share_TimeToApp_Cancel,
      *((_DWORD *)this + 38));
  *((_DWORD *)this + 92) = &ModernShareTelemetry::ModernShareFlow::`vftable';
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((char *)this + 368);
  wil::details::shared_object<wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 552);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 135);
  wil::details::StoredCallContextInfo::ClearMessage((SharingUI *)((char *)this + 436));
  if ( *((_DWORD *)this + 99) == 1 )
  {
    *((_DWORD *)this + 99) = 2;
    v3 = ModernShareLogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v3, (const GUID *)((char *)this + 404));
    v2 = (void **)((char *)this + 336);
  }
  *((_DWORD *)this + 99) = 3;
  if ( *((_DWORD *)this + 96) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SharingUI *)((char *)this + 372));
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
  operator delete(v2[1]);
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 320));
  operator delete(*((void **)this + 81));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 304));
  operator delete(*((void **)this + 77));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 75);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 74);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 280);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 264);
  FlowUIBase::~FlowUIBase(this);
}
