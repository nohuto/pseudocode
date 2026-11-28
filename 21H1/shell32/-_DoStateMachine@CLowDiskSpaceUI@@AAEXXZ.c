/*
 * XREFs of ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z @ 0x6995A1A0 (-s_ThreadProc@CLowDiskSpaceUI@@CGKPAX@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A67E08 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QAEXXZ @ 0x69A7AB36 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QAEXXZ.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QAEXHHK@Z @ 0x69A7AC4C (-Stop@LowDisk@Shell32LoggingTelemetry@@QAEXHHK@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 */

void __thiscall CLowDiskSpaceUI::_DoStateMachine(CLowDiskSpaceUI *this)
{
  struct Shell32Logging *v2; // eax
  void *v3; // [esp+0h] [ebp-DCh]
  unsigned int v4; // [esp+4h] [ebp-D8h]
  void **v5; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v6[12]; // [esp+14h] [ebp-C8h] BYREF
  int v7; // [esp+20h] [ebp-BCh]
  int v8; // [esp+2Ch] [ebp-B0h]
  _BYTE v9[32]; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v10[104]; // [esp+54h] [ebp-88h] BYREF
  _BYTE v11[12]; // [esp+BCh] [ebp-20h] BYREF
  _BYTE v12[16]; // [esp+C8h] [ebp-14h] BYREF
  int v13; // [esp+D8h] [ebp-4h]

  do
  {
    if ( *((_DWORD *)this + 7) )
    {
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v5,
        (int)"LowDisk",
        (int)this);
      v5 = &Shell32LoggingTelemetry::LowDisk::`vftable';
      Shell32LoggingTelemetry::LowDisk::StartActivity((Shell32LoggingTelemetry::LowDisk *)&v5);
      v13 = 0;
      CLowDiskSpaceUI::_DoNotificationUI(this);
      Shell32LoggingTelemetry::LowDisk::Stop(
        (Shell32LoggingTelemetry::LowDisk *)&v5,
        *((_DWORD *)this + 9),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 6));
      v13 = -1;
      v5 = &Shell32LoggingTelemetry::LowDisk::`vftable';
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v5);
      wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
      wil::details::shared_buffer::reset((wil::details::shared_buffer *)v11);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
      if ( v8 == 1 )
      {
        v8 = 2;
        v2 = Shell32Logging::Instance();
        _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v2 + 1), v9);
      }
      v8 = 3;
      if ( v7 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
    }
    else
    {
      SHProcessMessagesUntilEvent((HWND)0x3A98, v3, v4);
    }
  }
  while ( CLowDiskSpaceUI::_GetCurrentState(this, 1) != 10 );
}
