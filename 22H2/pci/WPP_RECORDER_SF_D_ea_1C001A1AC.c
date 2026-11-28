/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C001A1AC
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0008E80 (PciBusGetNextSlotNumber.c)
 *     PciBus_SendD0Unlocked @ 0x1C001991C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C00199EC (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C0019B68 (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003DDD8 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C005F6C0 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0069648 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0069B7C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C001A1AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A1AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A1AC: mov     [rsp+arg_0], rbx
 * 00000001C001A1B1: mov     [rsp+arg_8], rbp
 * 00000001C001A1B6: mov     [rsp+arg_10], rsi
 * 00000001C001A1BB: push    rdi
 * 00000001C001A1BC: push    r14
 * 00000001C001A1BE: push    r15
 * 00000001C001A1C0: sub     rsp, 40h
 * 00000001C001A1C4: mov     r14d, r8d
 * 00000001C001A1C7: mov     r15, rcx
 * 00000001C001A1CA: mov     edi, r8d
 * 00000001C001A1CD: shr     rdi, 10h
 * 00000001C001A1D1: movzx   esi, dl
 * 00000001C001A1D4: lea     ebx, [r14-1]
 * 00000001C001A1D8: movzx   ebp, r9w
 * 00000001C001A1DC: mov     r10d, ebx
 * 00000001C001A1DF: and     ebx, 1Fh
 * 00000001C001A1E2: shr     r10, 5
 * 00000001C001A1E6: lea     rax, [rdi+rdi*4]
 * 00000001C001A1EA: and     r10d, 7FFh
 * 00000001C001A1F1: mov     edx, ebx
 * 00000001C001A1F3: mov     ebx, 4
 * 00000001C001A1F8: lea     r11, [r10+rax*4]
 * 00000001C001A1FC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001A203: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001A208: bt      eax, edx
 * 00000001C001A20B: jnb     short loc_1C001A253
 * 00000001C001A20D: lea     rcx, [rdi+rdi*4]
 * 00000001C001A211: add     rcx, rcx
 * 00000001C001A214: cmp     [r10+rcx*8+29h], sil
 * 00000001C001A219: jb      short loc_1C001A253
 * 00000001C001A21B: and     [rsp+58h+var_28], 0
 * 00000001C001A221: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001A229: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A230: mov     r9d, ebp
 * 00000001C001A233: mov     r8, [rsp+58h+arg_20]
 * 00000001C001A23B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001A240: mov     [rsp+58h+var_30], rbx
 * 00000001C001A245: mov     [rsp+58h+var_38], rdx
 * 00000001C001A24A: lea     edx, [rbx+27h]
 * 00000001C001A24D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A253: and     [rsp+58h+var_20], 0
 * 00000001C001A259: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A261: mov     r9, [rsp+58h+arg_20]
 * 00000001C001A269: mov     r8d, r14d
 * 00000001C001A26C: mov     [rsp+58h+var_28], rbx
 * 00000001C001A271: mov     edx, esi
 * 00000001C001A273: mov     [rsp+58h+var_30], rax
 * 00000001C001A278: mov     rcx, r15
 * 00000001C001A27B: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C001A280: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A287: nop     dword ptr [rax+rax+00h]
 * 00000001C001A28C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A291: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001A296: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001A29B: add     rsp, 40h
 * 00000001C001A29F: pop     r15
 * 00000001C001A2A1: pop     r14
 * 00000001C001A2A3: pop     rdi
 * 00000001C001A2A4: retn
 */
