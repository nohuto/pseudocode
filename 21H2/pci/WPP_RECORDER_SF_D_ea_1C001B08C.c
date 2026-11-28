/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C001B08C
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0008E80 (PciBusGetNextSlotNumber.c)
 *     PciBus_SendD0Unlocked @ 0x1C001A7FC (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C001A8CC (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C001AA48 (PciBus_SendWWPassive.c)
 *     ExpressBridgePcInterruptRoutine @ 0x1C0023A18 (ExpressBridgePcInterruptRoutine.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0040068 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C0061980 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C006B838 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C006BD6C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C001B08C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B08C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B08C: mov     [rsp+arg_0], rbx
 * 00000001C001B091: mov     [rsp+arg_8], rbp
 * 00000001C001B096: mov     [rsp+arg_10], rsi
 * 00000001C001B09B: push    rdi
 * 00000001C001B09C: push    r14
 * 00000001C001B09E: push    r15
 * 00000001C001B0A0: sub     rsp, 40h
 * 00000001C001B0A4: mov     r14d, r8d
 * 00000001C001B0A7: mov     r15, rcx
 * 00000001C001B0AA: mov     edi, r8d
 * 00000001C001B0AD: shr     rdi, 10h
 * 00000001C001B0B1: movzx   esi, dl
 * 00000001C001B0B4: lea     ebx, [r14-1]
 * 00000001C001B0B8: movzx   ebp, r9w
 * 00000001C001B0BC: mov     r10d, ebx
 * 00000001C001B0BF: and     ebx, 1Fh
 * 00000001C001B0C2: shr     r10, 5
 * 00000001C001B0C6: lea     rax, [rdi+rdi*4]
 * 00000001C001B0CA: and     r10d, 7FFh
 * 00000001C001B0D1: mov     edx, ebx
 * 00000001C001B0D3: mov     ebx, 4
 * 00000001C001B0D8: lea     r11, [r10+rax*4]
 * 00000001C001B0DC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001B0E3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001B0E8: bt      eax, edx
 * 00000001C001B0EB: jnb     short loc_1C001B133
 * 00000001C001B0ED: lea     rcx, [rdi+rdi*4]
 * 00000001C001B0F1: add     rcx, rcx
 * 00000001C001B0F4: cmp     [r10+rcx*8+29h], sil
 * 00000001C001B0F9: jb      short loc_1C001B133
 * 00000001C001B0FB: and     [rsp+58h+var_28], 0
 * 00000001C001B101: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001B109: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B110: mov     r9d, ebp
 * 00000001C001B113: mov     r8, [rsp+58h+arg_20]
 * 00000001C001B11B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001B120: mov     [rsp+58h+var_30], rbx
 * 00000001C001B125: mov     [rsp+58h+var_38], rdx
 * 00000001C001B12A: lea     edx, [rbx+27h]
 * 00000001C001B12D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B133: and     [rsp+58h+var_20], 0
 * 00000001C001B139: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B141: mov     r9, [rsp+58h+arg_20]
 * 00000001C001B149: mov     r8d, r14d
 * 00000001C001B14C: mov     [rsp+58h+var_28], rbx
 * 00000001C001B151: mov     edx, esi
 * 00000001C001B153: mov     [rsp+58h+var_30], rax
 * 00000001C001B158: mov     rcx, r15
 * 00000001C001B15B: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C001B160: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B167: nop     dword ptr [rax+rax+00h]
 * 00000001C001B16C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B171: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001B176: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001B17B: add     rsp, 40h
 * 00000001C001B17F: pop     r15
 * 00000001C001B181: pop     r14
 * 00000001C001B183: pop     rdi
 * 00000001C001B184: retn
 */
