/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0006540
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0003780 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C00053C0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00087D0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C2E8 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C880 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000D008 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0014AE4 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0015470 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015D30 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C00164A4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0016618 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     InvokeDeviceClassCallback @ 0x1C002601C (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028870 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BDD4 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002C618 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0006540
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006540
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006540: mov     [rsp+arg_0], rbx
 * 00000001C0006545: mov     [rsp+arg_8], rbp
 * 00000001C000654A: mov     [rsp+arg_10], rsi
 * 00000001C000654F: mov     [rsp+arg_18], rdi
 * 00000001C0006554: push    r15
 * 00000001C0006556: sub     rsp, 40h
 * 00000001C000655A: mov     ebx, r8d
 * 00000001C000655D: mov     r15, rcx
 * 00000001C0006560: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006567: mov     edi, r8d
 * 00000001C000656A: shr     rdi, 10h
 * 00000001C000656E: lea     r11d, [rbx-1]
 * 00000001C0006572: movzx   ebp, r9w
 * 00000001C0006576: mov     r8d, r11d
 * 00000001C0006579: movzx   esi, dl
 * 00000001C000657C: shr     r8, 5
 * 00000001C0006580: and     r11d, 1Fh
 * 00000001C0006584: and     r8d, 7FFh
 * 00000001C000658B: lea     rax, [rdi+rdi*4]
 * 00000001C000658F: lea     r10, [r8+rax*4]
 * 00000001C0006593: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006598: bt      eax, r11d
 * 00000001C000659C: jb      loc_1C001075C
 * 00000001C00065A2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00065A7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00065AC: mov     [rsp+48h+var_10], 0
 * 00000001C00065B5: mov     r8d, ebx
 * 00000001C00065B8: mov     [rsp+48h+var_18], 8
 * 00000001C00065C1: mov     edx, esi
 * 00000001C00065C3: mov     [rsp+48h+var_20], rax
 * 00000001C00065C8: mov     rcx, r15
 * 00000001C00065CB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00065D0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00065D7: nop     dword ptr [rax+rax+00h]
 * 00000001C00065DC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00065E1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00065E6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00065EB: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00065F0: add     rsp, 40h
 * 00000001C00065F4: pop     r15
 * 00000001C00065F6: retn
 * 00000001C001075C: lea     rax, [rdi+rdi*4]
 * 00000001C0010760: shl     rax, 4
 * 00000001C0010764: add     rcx, rax
 * 00000001C0010767: cmp     [rcx+29h], sil
 * 00000001C001076B: jb      loc_1C00065A2
 * 00000001C0010771: mov     rax, qword ptr cs:WPP_MAIN_CB.ActiveThreadCount
 * 00000001C0010778: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001077D: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010782: mov     r9d, ebp
 * 00000001C0010785: mov     rcx, [rcx+18h]
 * 00000001C0010789: mov     [rsp+48h+var_18], 0
 * 00000001C0010792: mov     [rsp+48h+var_20], 8
 * 00000001C001079B: mov     [rsp+48h+var_28], rdx
 * 00000001C00107A0: mov     edx, 2Bh ; '+'
 * 00000001C00107A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00107AB: nop
 * 00000001C00107AC: jmp     loc_1C00065A2
 */
