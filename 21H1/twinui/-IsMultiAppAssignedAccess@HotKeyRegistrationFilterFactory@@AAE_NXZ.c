/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010AAD1 (-Stop@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAEXXZ @ 0x1010ADB1 (-StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1010BE15 (--0-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010BE51 (-Destroy@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     _IsUserSidAssignedAccessMultiApp@4 @ 0x1010BF1E (_IsUserSidAssignedAccessMultiApp@4.c)
 *     ?GetCurrentUserSidString@@YGJPAPAG@Z @ 0x1010BF45 (-GetCurrentUserSidString@@YGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1013FCBB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     ?Instance@WindowMessageServiceLogging@@KGPAV1@XZ @ 0x101515D1 (-Instance@WindowMessageServiceLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x103BCBE2 (--_GRefAndObject@-$shared_object@V-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag.c)
 */

bool __thiscall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  bool v1; // bl
  int v2; // ecx
  int v3; // esi
  struct WindowMessageServiceLogging *v4; // eax
  unsigned __int16 **v6; // [esp+0h] [ebp-E8h]
  HLOCAL (__stdcall *v7)(HLOCAL); // [esp+10h] [ebp-D8h] BYREF
  int v8; // [esp+14h] [ebp-D4h] BYREF
  int v9; // [esp+18h] [ebp-D0h] BYREF
  void **v10; // [esp+1Ch] [ebp-CCh] BYREF
  _BYTE v11[12]; // [esp+20h] [ebp-C8h] BYREF
  int v12; // [esp+2Ch] [ebp-BCh]
  int *v13; // [esp+34h] [ebp-B4h]
  int v14; // [esp+38h] [ebp-B0h] BYREF
  GUID ActivityId; // [esp+40h] [ebp-A8h] BYREF
  _BYTE v16[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v17; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 *v18; // [esp+D4h] [ebp-14h]
  int v19; // [esp+E4h] [ebp-4h]

  v1 = 0;
  v10 = &wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v11,
    (struct wil::details::IFailureCallback *)&v10,
    (struct wil::CallContextInfo *)v16,
    0);
  v13 = &v14;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>(v2);
  v18 = 0;
  v10 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity((WindowMessageServiceTelemetry::QueryAssignedAccessType *)&v10);
  v19 = 1;
  v9 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
  if ( GetCurrentUserSidString(v6) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(-2147467259);
  }
  else
  {
    v3 = IsUserSidAssignedAccessMultiApp(v9);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
    v1 = v3 != 0;
  }
  LOBYTE(v19) = 0;
  if ( v9 )
  {
    v8 = v9;
    v7 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  v19 = -1;
  v10 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  v19 = 2;
  if ( v18 )
  {
    if ( !_InterlockedExchangeAdd(v18, 0xFFFFFFFF) && v18 )
      wil::details::shared_object<wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v18);
    v18 = 0;
  }
  LOBYTE(v19) = 4;
  wil::details::shared_buffer::reset(&v17);
  LOBYTE(v19) = 3;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v4 = WindowMessageServiceLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v4 + 1), &ActivityId);
  }
  v14 = 3;
  LOBYTE(v19) = 2;
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return v1;
}
