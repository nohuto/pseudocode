/*
 * XREFs of WPP_RECORDER_SF_Di @ 0x1C001B268
 * Callers:
 *     PciBusDevicePowerNotRequired @ 0x1C0019110 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0019190 (PciBusDevicePowerRequired.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Di @ 0x1C001B268
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B268
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B268: mov     r11, rsp
 * 00000001C001B26B: mov     [r11+8], rbx
 * 00000001C001B26F: push    rdi
 * 00000001C001B270: sub     rsp, 50h
 * 00000001C001B274: mov     rdi, rcx
 * 00000001C001B277: movzx   ebx, r9w
 * 00000001C001B27B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B282: mov     eax, [rcx+2Ch]
 * 00000001C001B285: test    al, 10h
 * 00000001C001B287: jz      short loc_1C001B2D4
 * 00000001C001B289: cmp     byte ptr [rcx+29h], 4
 * 00000001C001B28D: jb      short loc_1C001B2D4
 * 00000001C001B28F: and     qword ptr [r11-18h], 0
 * 00000001C001B294: lea     rdx, [r11+38h]
 * 00000001C001B298: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B29F: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B2A6: mov     rcx, [rcx+18h]
 * 00000001C001B2AA: mov     r9d, ebx
 * 00000001C001B2AD: mov     qword ptr [r11-20h], 8
 * 00000001C001B2B5: mov     [r11-28h], rdx
 * 00000001C001B2B9: lea     rdx, [r11+30h]
 * 00000001C001B2BD: mov     qword ptr [r11-30h], 4
 * 00000001C001B2C5: mov     [r11-38h], rdx
 * 00000001C001B2C9: mov     edx, 2Bh ; '+'
 * 00000001C001B2CE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B2D4: and     [rsp+58h+var_10], 0
 * 00000001C001B2DA: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B2E2: mov     [rsp+58h+var_18], 8
 * 00000001C001B2EB: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B2F2: mov     [rsp+58h+var_20], rax
 * 00000001C001B2F7: mov     edx, 4
 * 00000001C001B2FC: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B304: mov     [rsp+58h+var_28], 4
 * 00000001C001B30D: mov     [rsp+58h+var_30], rax
 * 00000001C001B312: mov     rcx, rdi
 * 00000001C001B315: mov     [rsp+58h+var_38], bx
 * 00000001C001B31A: lea     r8d, [rdx+1]
 * 00000001C001B31E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B325: nop     dword ptr [rax+rax+00h]
 * 00000001C001B32A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B32F: add     rsp, 50h
 * 00000001C001B333: pop     rdi
 * 00000001C001B334: retn
 */
