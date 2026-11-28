/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BFC910 (-OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69C9FB97 (-OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69CA00F7 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D (-_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z.c)
 */

void __thiscall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // ecx
  int v3; // eax
  struct LibraryLogging *v4; // eax
  struct IShellItem *v5; // [esp+14h] [ebp-D4h] BYREF
  void **v6; // [esp+18h] [ebp-D0h] BYREF
  _BYTE v7[12]; // [esp+1Ch] [ebp-CCh] BYREF
  int v8; // [esp+28h] [ebp-C0h]
  int v9; // [esp+34h] [ebp-B4h]
  GUID v10; // [esp+3Ch] [ebp-ACh] BYREF
  _BYTE v11[104]; // [esp+5Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v12; // [esp+C4h] [ebp-24h] BYREF
  char *v13[6]; // [esp+D0h] [ebp-18h] BYREF

  if ( CManageLibraryLocationBase::_GetSelectedItem(this, 0, &v5) >= 0 )
  {
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v6,
      (int)"RemoveLibraryLocation",
      v2);
    v6 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
    LibraryTelemetry::RemoveLibraryLocation::StartActivity(&v6, 2);
    v13[5] = 0;
    v3 = CManageLibraryLocationBase::OnRemoveItem(this, v5);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v6, v3);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v5->lpVtbl->Release)(
      v5->lpVtbl->Release,
      v5);
    v6 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v6);
    wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v13);
    wil::details::shared_buffer::reset(&v12);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
    if ( v9 == 1 )
    {
      v9 = 2;
      v4 = LibraryLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), &v10);
    }
    v9 = 3;
    if ( v8 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  }
}
