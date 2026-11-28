/*
 * XREFs of ??1HotkeyHandler@@UAE@XZ @ 0x1038996D
 * Callers:
 *     ??_EHotkeyHandler@@UAEPAXI@Z @ 0x10389C00 (--_EHotkeyHandler@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 */

void __thiscall HotkeyHandler::~HotkeyHandler(HotkeyHandler *this)
{
  _DWORD *v2; // ecx
  struct WindowManagementLogging *v3; // eax
  int v4; // ecx
  int v5; // ecx

  v2 = (_DWORD *)((char *)this + 52);
  *v2 = &CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v2);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)this + 59);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 56);
  wil::details::StoredCallContextInfo::ClearMessage((HotkeyHandler *)((char *)this + 120));
  if ( *((_DWORD *)this + 20) == 1 )
  {
    *((_DWORD *)this + 20) = 2;
    v3 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v3 + 1), (const GUID *)((char *)this + 88));
  }
  *((_DWORD *)this + 20) = 3;
  if ( *((_DWORD *)this + 17) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((HotkeyHandler *)((char *)this + 56));
  v4 = *((_DWORD *)this + 11);
  if ( v4 )
  {
    *((_DWORD *)this + 11) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 8);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  v5 = *((_DWORD *)this + 4);
  if ( v5 )
  {
    *((_DWORD *)this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 3);
  *((_DWORD *)this + 2) = -1073741823;
}
