/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00062F0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C00036F0 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0005170 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007BC0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationCallback @ 0x1C000A350 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000ACC0 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C118 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C6B0 (DispatchPdoIdleNotificationRequest.c)
 *     ResumeIdleTimer @ 0x1C000CE38 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C00145C4 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0014F50 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0015810 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0015F84 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C00160F8 (SubmitParentIdleIrp.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 *     InvokeDeviceClassCallback @ 0x1C002607C (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0026E10 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028850 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029520 (USBC_AddDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C002C344 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00062F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00062F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00062F0: mov     [rsp+arg_0], rbx
 * 00000001C00062F5: mov     [rsp+arg_8], rbp
 * 00000001C00062FA: mov     [rsp+arg_10], rsi
 * 00000001C00062FF: mov     [rsp+arg_18], rdi
 * 00000001C0006304: push    r15
 * 00000001C0006306: sub     rsp, 40h
 * 00000001C000630A: mov     ebx, r8d
 * 00000001C000630D: mov     r15, rcx
 * 00000001C0006310: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006317: mov     edi, r8d
 * 00000001C000631A: shr     rdi, 10h
 * 00000001C000631E: lea     r11d, [rbx-1]
 * 00000001C0006322: movzx   ebp, r9w
 * 00000001C0006326: mov     r8d, r11d
 * 00000001C0006329: movzx   esi, dl
 * 00000001C000632C: shr     r8, 5
 * 00000001C0006330: and     r11d, 1Fh
 * 00000001C0006334: and     r8d, 7FFh
 * 00000001C000633B: lea     rax, [rdi+rdi*4]
 * 00000001C000633F: lea     r10, [r8+rax*4]
 * 00000001C0006343: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006348: bt      eax, r11d
 * 00000001C000634C: jb      loc_1C0010306
 * 00000001C0006352: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006357: lea     rax, [rsp+48h+arg_28]
 * 00000001C000635C: mov     [rsp+48h+var_10], 0
 * 00000001C0006365: mov     r8d, ebx
 * 00000001C0006368: mov     [rsp+48h+var_18], 8
 * 00000001C0006371: mov     edx, esi
 * 00000001C0006373: mov     [rsp+48h+var_20], rax
 * 00000001C0006378: mov     rcx, r15
 * 00000001C000637B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006380: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006387: nop     dword ptr [rax+rax+00h]
 * 00000001C000638C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006391: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006396: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000639B: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00063A0: add     rsp, 40h
 * 00000001C00063A4: pop     r15
 * 00000001C00063A6: retn
 * 00000001C0010306: lea     rax, [rdi+rdi*4]
 * 00000001C001030A: shl     rax, 4
 * 00000001C001030E: add     rcx, rax
 * 00000001C0010311: cmp     [rcx+29h], sil
 * 00000001C0010315: jb      loc_1C0006352
 * 00000001C001031B: mov     rax, cs:WPP_MAIN_CB.SecurityDescriptor
 * 00000001C0010322: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010327: mov     r8, [rsp+48h+arg_20]
 * 00000001C001032C: mov     r9d, ebp
 * 00000001C001032F: mov     rcx, [rcx+18h]
 * 00000001C0010333: mov     [rsp+48h+var_18], 0
 * 00000001C001033C: mov     [rsp+48h+var_20], 8
 * 00000001C0010345: mov     [rsp+48h+var_28], rdx
 * 00000001C001034A: mov     edx, 2Bh ; '+'
 * 00000001C001034F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010355: nop
 * 00000001C0010356: jmp     loc_1C0006352
 */
