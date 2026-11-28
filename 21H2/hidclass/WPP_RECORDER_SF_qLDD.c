/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C001FE88
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C001FE88
 * Reason: Hex-Rays returned no pseudocode for 0x1C001FE88
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001FE88: mov     r11, rsp
 * 00000001C001FE8B: mov     [r11+8], rbx
 * 00000001C001FE8F: mov     [r11+10h], rsi
 * 00000001C001FE93: push    rdi
 * 00000001C001FE94: sub     rsp, 70h
 * 00000001C001FE98: mov     rdi, rcx
 * 00000001C001FE9B: movzx   ebx, r9w
 * 00000001C001FE9F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001FEA6: mov     esi, 4
 * 00000001C001FEAB: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001FEB2: jz      short loc_1C001FF11
 * 00000001C001FEB4: cmp     byte ptr [rcx+29h], 5
 * 00000001C001FEB8: jb      short loc_1C001FF11
 * 00000001C001FEBA: and     qword ptr [r11-18h], 0
 * 00000001C001FEBF: lea     rdx, [r11+48h]
 * 00000001C001FEC3: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001FECA: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001FED1: mov     rcx, [rcx+18h]
 * 00000001C001FED5: mov     r9d, ebx
 * 00000001C001FED8: mov     [r11-20h], rsi
 * 00000001C001FEDC: mov     [r11-28h], rdx
 * 00000001C001FEE0: lea     rdx, [r11+40h]
 * 00000001C001FEE4: mov     [r11-30h], rsi
 * 00000001C001FEE8: mov     [r11-38h], rdx
 * 00000001C001FEEC: lea     rdx, [r11+38h]
 * 00000001C001FEF0: mov     [r11-40h], rsi
 * 00000001C001FEF4: mov     [r11-48h], rdx
 * 00000001C001FEF8: lea     rdx, [r11+30h]
 * 00000001C001FEFC: mov     qword ptr [r11-50h], 8
 * 00000001C001FF04: mov     [r11-58h], rdx
 * 00000001C001FF08: lea     edx, [rsi+27h]
 * 00000001C001FF0B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001FF11: and     [rsp+78h+var_10], 0
 * 00000001C001FF17: lea     rax, [rsp+78h+arg_40]
 * 00000001C001FF1F: mov     [rsp+78h+var_18], rsi
 * 00000001C001FF24: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001FF2B: mov     [rsp+78h+var_20], rax
 * 00000001C001FF30: mov     edx, 5
 * 00000001C001FF35: mov     [rsp+78h+var_28], rsi
 * 00000001C001FF3A: lea     rax, [rsp+78h+arg_38]
 * 00000001C001FF42: mov     [rsp+78h+var_30], rax
 * 00000001C001FF47: mov     rcx, rdi
 * 00000001C001FF4A: mov     [rsp+78h+var_38], rsi
 * 00000001C001FF4F: lea     rax, [rsp+78h+arg_30]
 * 00000001C001FF57: mov     [rsp+78h+var_40], rax
 * 00000001C001FF5C: lea     r8d, [rdx+4]
 * 00000001C001FF60: lea     rax, [rsp+78h+arg_28]
 * 00000001C001FF68: mov     [rsp+78h+var_48], 8
 * 00000001C001FF71: mov     [rsp+78h+var_50], rax
 * 00000001C001FF76: mov     [rsp+78h+var_58], bx
 * 00000001C001FF7B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001FF82: nop     dword ptr [rax+rax+00h]
 * 00000001C001FF87: lea     r11, [rsp+78h+var_8]
 * 00000001C001FF8C: mov     rbx, [r11+10h]
 * 00000001C001FF90: mov     rsi, [r11+18h]
 * 00000001C001FF94: mov     rsp, r11
 * 00000001C001FF97: pop     rdi
 * 00000001C001FF98: retn
 */
