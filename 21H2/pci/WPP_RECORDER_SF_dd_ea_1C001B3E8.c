/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C001B3E8
 * Callers:
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000DEA0 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C001B3E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B3E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B3E8: mov     r11, rsp
 * 00000001C001B3EB: mov     [r11+8], rbx
 * 00000001C001B3EF: mov     [r11+10h], rbp
 * 00000001C001B3F3: push    rsi
 * 00000001C001B3F4: sub     rsp, 50h
 * 00000001C001B3F8: mov     rbx, rcx
 * 00000001C001B3FB: mov     ebp, 13h
 * 00000001C001B400: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B407: lea     esi, [rbp-0Fh]
 * 00000001C001B40A: mov     eax, [rcx+2Ch]
 * 00000001C001B40D: test    al, 10h
 * 00000001C001B40F: jz      short loc_1C001B453
 * 00000001C001B411: cmp     byte ptr [rcx+29h], 5
 * 00000001C001B415: jb      short loc_1C001B453
 * 00000001C001B417: and     qword ptr [r11-18h], 0
 * 00000001C001B41C: lea     rdx, [r11+38h]
 * 00000001C001B420: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B427: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B42E: mov     rcx, [rcx+18h]
 * 00000001C001B432: mov     [r11-20h], rsi
 * 00000001C001B436: mov     [r11-28h], rdx
 * 00000001C001B43A: lea     rdx, [r11+30h]
 * 00000001C001B43E: mov     [r11-30h], rsi
 * 00000001C001B442: mov     [r11-38h], rdx
 * 00000001C001B446: lea     edx, [rbp+18h]
 * 00000001C001B449: movzx   r9d, bp
 * 00000001C001B44D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B453: and     [rsp+58h+var_10], 0
 * 00000001C001B459: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B461: mov     [rsp+58h+var_18], rsi
 * 00000001C001B466: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B46D: mov     [rsp+58h+var_20], rax
 * 00000001C001B472: mov     edx, 5
 * 00000001C001B477: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B47F: mov     [rsp+58h+var_28], rsi
 * 00000001C001B484: mov     [rsp+58h+var_30], rax
 * 00000001C001B489: mov     r8d, edx
 * 00000001C001B48C: mov     rcx, rbx
 * 00000001C001B48F: mov     [rsp+58h+var_38], bp
 * 00000001C001B494: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B49B: nop     dword ptr [rax+rax+00h]
 * 00000001C001B4A0: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B4A5: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001B4AA: add     rsp, 50h
 * 00000001C001B4AE: pop     rsi
 * 00000001C001B4AF: retn
 */
