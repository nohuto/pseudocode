/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00052D8
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AA4 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 *     PciBus_CancelWWPassive @ 0x1C0018618 (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C0019B68 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001B190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciAddDevice @ 0x1C003F5C0 (PciAddDevice.c)
 *     PciScanBus @ 0x1C0043E10 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 *     PciPreScanBus @ 0x1C004E478 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00052D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00052D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00052D8: mov     [rsp+arg_0], rbx
 * 00000001C00052DD: mov     [rsp+arg_8], rbp
 * 00000001C00052E2: mov     [rsp+arg_10], rsi
 * 00000001C00052E7: push    rdi
 * 00000001C00052E8: push    r14
 * 00000001C00052EA: push    r15
 * 00000001C00052EC: sub     rsp, 40h
 * 00000001C00052F0: mov     r14d, r8d
 * 00000001C00052F3: mov     r15, rcx
 * 00000001C00052F6: mov     edi, r8d
 * 00000001C00052F9: shr     rdi, 10h
 * 00000001C00052FD: movzx   esi, dl
 * 00000001C0005300: lea     ebx, [r14-1]
 * 00000001C0005304: movzx   ebp, r9w
 * 00000001C0005308: mov     r10d, ebx
 * 00000001C000530B: and     ebx, 1Fh
 * 00000001C000530E: shr     r10, 5
 * 00000001C0005312: lea     rax, [rdi+rdi*4]
 * 00000001C0005316: and     r10d, 7FFh
 * 00000001C000531D: mov     edx, ebx
 * 00000001C000531F: mov     ebx, 8
 * 00000001C0005324: lea     r11, [r10+rax*4]
 * 00000001C0005328: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000532F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0005334: bt      eax, edx
 * 00000001C0005337: jb      loc_1C0012CB6
 * 00000001C000533D: and     [rsp+58h+var_20], 0
 * 00000001C0005343: lea     rax, [rsp+58h+arg_28]
 * 00000001C000534B: mov     r9, [rsp+58h+arg_20]
 * 00000001C0005353: mov     r8d, r14d
 * 00000001C0005356: mov     [rsp+58h+var_28], rbx
 * 00000001C000535B: mov     edx, esi
 * 00000001C000535D: mov     [rsp+58h+var_30], rax
 * 00000001C0005362: mov     rcx, r15
 * 00000001C0005365: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000536A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005371: nop     dword ptr [rax+rax+00h]
 * 00000001C0005376: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000537B: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005380: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0005385: add     rsp, 40h
 * 00000001C0005389: pop     r15
 * 00000001C000538B: pop     r14
 * 00000001C000538D: pop     rdi
 * 00000001C000538E: retn
 * 00000001C0012CB6: lea     rcx, [rdi+rdi*4]
 * 00000001C0012CBA: add     rcx, rcx
 * 00000001C0012CBD: cmp     [r10+rcx*8+29h], sil
 * 00000001C0012CC2: jb      loc_1C000533D
 * 00000001C0012CC8: and     [rsp+58h+var_28], 0
 * 00000001C0012CCE: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0012CD6: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012CDD: mov     r9d, ebp
 * 00000001C0012CE0: mov     r8, [rsp+58h+arg_20]
 * 00000001C0012CE8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012CED: mov     [rsp+58h+var_30], rbx
 * 00000001C0012CF2: mov     [rsp+58h+var_38], rdx
 * 00000001C0012CF7: mov     edx, 2Bh ; '+'
 * 00000001C0012CFC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012D02: nop
 * 00000001C0012D03: jmp     loc_1C000533D
 */
