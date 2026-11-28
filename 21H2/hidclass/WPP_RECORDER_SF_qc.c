/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C001FFA0
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001F8B4 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C001FFA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001FFA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001FFA0: mov     r11, rsp
 * 00000001C001FFA3: mov     [r11+8], rbx
 * 00000001C001FFA7: push    rbp
 * 00000001C001FFA8: sub     rsp, 50h
 * 00000001C001FFAC: mov     rbx, rcx
 * 00000001C001FFAF: mov     ebp, 35h ; '5'
 * 00000001C001FFB4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001FFBB: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001FFC2: jz      short loc_1C002000E
 * 00000001C001FFC4: cmp     byte ptr [rcx+29h], 4
 * 00000001C001FFC8: jb      short loc_1C002000E
 * 00000001C001FFCA: and     qword ptr [r11-18h], 0
 * 00000001C001FFCF: lea     rdx, [r11+38h]
 * 00000001C001FFD3: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001FFDA: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001FFE1: mov     rcx, [rcx+18h]
 * 00000001C001FFE5: mov     qword ptr [r11-20h], 1
 * 00000001C001FFED: mov     [r11-28h], rdx
 * 00000001C001FFF1: lea     rdx, [r11+30h]
 * 00000001C001FFF5: mov     qword ptr [r11-30h], 8
 * 00000001C001FFFD: mov     [r11-38h], rdx
 * 00000001C0020001: lea     edx, [rbp-0Ah]
 * 00000001C0020004: movzx   r9d, bp
 * 00000001C0020008: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002000E: and     [rsp+58h+var_10], 0
 * 00000001C0020014: lea     rax, [rsp+58h+arg_30]
 * 00000001C002001C: mov     [rsp+58h+var_18], 1
 * 00000001C0020025: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C002002C: mov     [rsp+58h+var_20], rax
 * 00000001C0020031: mov     edx, 4
 * 00000001C0020036: lea     rax, [rsp+58h+arg_28]
 * 00000001C002003E: mov     [rsp+58h+var_28], 8
 * 00000001C0020047: mov     [rsp+58h+var_30], rax
 * 00000001C002004C: mov     rcx, rbx
 * 00000001C002004F: mov     [rsp+58h+var_38], bp
 * 00000001C0020054: lea     r8d, [rdx+5]
 * 00000001C0020058: call    cs:__imp_WppAutoLogTrace
 * 00000001C002005F: nop     dword ptr [rax+rax+00h]
 * 00000001C0020064: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0020069: add     rsp, 50h
 * 00000001C002006D: pop     rbp
 * 00000001C002006E: retn
 */
