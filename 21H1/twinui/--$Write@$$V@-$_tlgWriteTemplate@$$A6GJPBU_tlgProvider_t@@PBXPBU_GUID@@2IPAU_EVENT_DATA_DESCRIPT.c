/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x100CB9F6
 * Callers:
 *     ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXXZ @ 0x10147FD6 (-EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024901E (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ @ 0x1024A7A6 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024B4AE (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ @ 0x1024B4DE (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QAEXXZ @ 0x1034A95D (-AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QAEXXZ.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037DF26 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037E27E (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103815A0 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x10381985 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103819BB (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103823D8 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103826C5 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x103826FB (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x10382731 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QAEXXZ @ 0x10382767 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QAEXXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        int a4)
{
  _BYTE v5[32]; // [esp+4h] [ebp-24h] BYREF

  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
