/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x1C000298C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002430 (PciDevice_WaitWake.c)
 *     PciEnablePme @ 0x1C0002850 (PciEnablePme.c)
 *     PciDevice_SetPower @ 0x1C00038A0 (PciDevice_SetPower.c)
 *     PciDisablePme @ 0x1C001B5EC (PciDisablePme.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001B7A8 (PciSetHardwarePowerStateLogError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x1C000298C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000298C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000298C: mov     [rsp+arg_0], rbx
 * 00000001C0002991: mov     [rsp+arg_8], rsi
 * 00000001C0002996: push    rdi
 * 00000001C0002997: sub     rsp, 50h
 * 00000001C000299B: mov     rsi, rcx
 * 00000001C000299E: movzx   edi, r9w
 * 00000001C00029A2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00029A9: movzx   ebx, dl
 * 00000001C00029AC: mov     eax, [rcx+2Ch]
 * 00000001C00029AF: test    al, 20h
 * 00000001C00029B1: jnz     loc_1C001259E
 * 00000001C00029B7: and     [rsp+58h+var_10], 0
 * 00000001C00029BD: lea     rax, [rsp+58h+arg_30]
 * 00000001C00029C5: mov     [rsp+58h+var_18], 8
 * 00000001C00029CE: lea     r9, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C00029D5: mov     [rsp+58h+var_20], rax
 * 00000001C00029DA: mov     r8d, 6
 * 00000001C00029E0: lea     rax, [rsp+58h+arg_28]
 * 00000001C00029E8: mov     [rsp+58h+var_28], 4
 * 00000001C00029F1: mov     [rsp+58h+var_30], rax
 * 00000001C00029F6: mov     edx, ebx
 * 00000001C00029F8: mov     rcx, rsi
 * 00000001C00029FB: mov     word ptr [rsp+58h+var_38], di
 * 00000001C0002A00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002A07: nop     dword ptr [rax+rax+00h]
 * 00000001C0002A0C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002A11: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0002A16: add     rsp, 50h
 * 00000001C0002A1A: pop     rdi
 * 00000001C0002A1B: retn
 * 00000001C001259E: cmp     [rcx+29h], bl
 * 00000001C00125A1: jb      loc_1C00029B7
 * 00000001C00125A7: and     [rsp+58h+var_18], 0
 * 00000001C00125AD: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00125B5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00125BC: lea     r8, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C00125C3: mov     rcx, [rcx+18h]
 * 00000001C00125C7: mov     r9d, edi
 * 00000001C00125CA: mov     [rsp+58h+var_20], 8
 * 00000001C00125D3: mov     [rsp+58h+var_28], rdx
 * 00000001C00125D8: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00125E0: mov     [rsp+58h+var_30], 4
 * 00000001C00125E9: mov     [rsp+58h+var_38], rdx
 * 00000001C00125EE: mov     edx, 2Bh ; '+'
 * 00000001C00125F3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00125F9: nop
 * 00000001C00125FA: jmp     loc_1C00029B7
 */
