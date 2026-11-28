/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C001A508
 * Callers:
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000DEB0 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C001A508
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A508
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A508: mov     r11, rsp
 * 00000001C001A50B: mov     [r11+8], rbx
 * 00000001C001A50F: mov     [r11+10h], rbp
 * 00000001C001A513: push    rsi
 * 00000001C001A514: sub     rsp, 50h
 * 00000001C001A518: mov     rbx, rcx
 * 00000001C001A51B: mov     ebp, 13h
 * 00000001C001A520: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A527: lea     esi, [rbp-0Fh]
 * 00000001C001A52A: mov     eax, [rcx+2Ch]
 * 00000001C001A52D: test    al, 10h
 * 00000001C001A52F: jz      short loc_1C001A573
 * 00000001C001A531: cmp     byte ptr [rcx+29h], 5
 * 00000001C001A535: jb      short loc_1C001A573
 * 00000001C001A537: and     qword ptr [r11-18h], 0
 * 00000001C001A53C: lea     rdx, [r11+38h]
 * 00000001C001A540: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A547: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A54E: mov     rcx, [rcx+18h]
 * 00000001C001A552: mov     [r11-20h], rsi
 * 00000001C001A556: mov     [r11-28h], rdx
 * 00000001C001A55A: lea     rdx, [r11+30h]
 * 00000001C001A55E: mov     [r11-30h], rsi
 * 00000001C001A562: mov     [r11-38h], rdx
 * 00000001C001A566: lea     edx, [rbp+18h]
 * 00000001C001A569: movzx   r9d, bp
 * 00000001C001A56D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A573: and     [rsp+58h+var_10], 0
 * 00000001C001A579: lea     rax, [rsp+58h+arg_30]
 * 00000001C001A581: mov     [rsp+58h+var_18], rsi
 * 00000001C001A586: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A58D: mov     [rsp+58h+var_20], rax
 * 00000001C001A592: mov     edx, 5
 * 00000001C001A597: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A59F: mov     [rsp+58h+var_28], rsi
 * 00000001C001A5A4: mov     [rsp+58h+var_30], rax
 * 00000001C001A5A9: mov     r8d, edx
 * 00000001C001A5AC: mov     rcx, rbx
 * 00000001C001A5AF: mov     [rsp+58h+var_38], bp
 * 00000001C001A5B4: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A5BB: nop     dword ptr [rax+rax+00h]
 * 00000001C001A5C0: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A5C5: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001A5CA: add     rsp, 50h
 * 00000001C001A5CE: pop     rsi
 * 00000001C001A5CF: retn
 */
