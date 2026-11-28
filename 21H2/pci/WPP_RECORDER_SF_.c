/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006C28
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000DEA0 (PciDispatchPnpPower.c)
 *     ExpressInitializeObffValue @ 0x1C0042628 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0043ED4 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00447E0 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C0044D98 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 *     PciPreScanBus @ 0x1C00507F8 (PciPreScanBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0059100 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C0062BB8 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C006B6A4 (PciVirtualizationCheckAcsSupport.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C006BFA8 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C006C188 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006C28
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006C28
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006C28: mov     [rsp+arg_0], rbx
 * 00000001C0006C2D: mov     [rsp+arg_8], rbp
 * 00000001C0006C32: mov     [rsp+arg_10], rsi
 * 00000001C0006C37: push    rdi
 * 00000001C0006C38: push    r14
 * 00000001C0006C3A: push    r15
 * 00000001C0006C3C: sub     rsp, 30h
 * 00000001C0006C40: mov     r14d, r8d
 * 00000001C0006C43: mov     r15, rcx
 * 00000001C0006C46: mov     edi, r8d
 * 00000001C0006C49: shr     rdi, 10h
 * 00000001C0006C4D: movzx   ebp, r9w
 * 00000001C0006C51: lea     ebx, [r14-1]
 * 00000001C0006C55: movzx   esi, dl
 * 00000001C0006C58: mov     r10d, ebx
 * 00000001C0006C5B: and     ebx, 1Fh
 * 00000001C0006C5E: shr     r10, 5
 * 00000001C0006C62: lea     rax, [rdi+rdi*4]
 * 00000001C0006C66: and     r10d, 7FFh
 * 00000001C0006C6D: lea     r11, [r10+rax*4]
 * 00000001C0006C71: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006C78: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006C7D: bt      eax, ebx
 * 00000001C0006C80: jb      loc_1C00146D6
 * 00000001C0006C86: and     [rsp+48h+var_20], 0
 * 00000001C0006C8C: mov     r8d, r14d
 * 00000001C0006C8F: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006C94: mov     edx, esi
 * 00000001C0006C96: mov     rcx, r15
 * 00000001C0006C99: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006C9E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006CA5: nop     dword ptr [rax+rax+00h]
 * 00000001C0006CAA: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006CAF: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006CB4: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006CB9: add     rsp, 30h
 * 00000001C0006CBD: pop     r15
 * 00000001C0006CBF: pop     r14
 * 00000001C0006CC1: pop     rdi
 * 00000001C0006CC2: retn
 * 00000001C00146D6: lea     rcx, [rdi+rdi*4]
 * 00000001C00146DA: add     rcx, rcx
 * 00000001C00146DD: cmp     [r10+rcx*8+29h], sil
 * 00000001C00146E2: jb      loc_1C0006C86
 * 00000001C00146E8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00146EF: mov     r9d, ebp
 * 00000001C00146F2: and     [rsp+48h+var_28], 0
 * 00000001C00146F8: mov     edx, 2Bh ; '+'
 * 00000001C00146FD: mov     r8, [rsp+48h+arg_20]
 * 00000001C0014702: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014707: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001470D: nop
 * 00000001C001470E: jmp     loc_1C0006C86
 */
