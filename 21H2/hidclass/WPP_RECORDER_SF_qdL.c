/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C001DF20
 * Callers:
 *     AllocDeviceResources @ 0x1C003607C (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C001DF20
 * Reason: Hex-Rays returned no pseudocode for 0x1C001DF20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001DF20: mov     r11, rsp
 * 00000001C001DF23: mov     [r11+8], rbx
 * 00000001C001DF27: mov     [r11+10h], rbp
 * 00000001C001DF2B: push    rdi
 * 00000001C001DF2C: sub     rsp, 60h
 * 00000001C001DF30: mov     rbx, rcx
 * 00000001C001DF33: mov     ebp, 0Bh
 * 00000001C001DF38: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DF3F: lea     edi, [rbp-7]
 * 00000001C001DF42: mov     eax, [rcx+2Ch]
 * 00000001C001DF45: test    al, 2
 * 00000001C001DF47: jz      short loc_1C001DF9B
 * 00000001C001DF49: cmp     byte ptr [rcx+29h], 3
 * 00000001C001DF4D: jb      short loc_1C001DF9B
 * 00000001C001DF4F: and     qword ptr [r11-18h], 0
 * 00000001C001DF54: lea     rdx, [r11+40h]
 * 00000001C001DF58: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001DF5F: lea     r8, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001DF66: mov     rcx, [rcx+18h]
 * 00000001C001DF6A: mov     [r11-20h], rdi
 * 00000001C001DF6E: mov     [r11-28h], rdx
 * 00000001C001DF72: lea     rdx, [r11+38h]
 * 00000001C001DF76: mov     [r11-30h], rdi
 * 00000001C001DF7A: mov     [r11-38h], rdx
 * 00000001C001DF7E: lea     rdx, [r11+30h]
 * 00000001C001DF82: mov     qword ptr [r11-40h], 8
 * 00000001C001DF8A: mov     [r11-48h], rdx
 * 00000001C001DF8E: lea     edx, [rbp+20h]
 * 00000001C001DF91: movzx   r9d, bp
 * 00000001C001DF95: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001DF9B: and     [rsp+68h+var_10], 0
 * 00000001C001DFA1: lea     rax, [rsp+68h+arg_38]
 * 00000001C001DFA9: mov     [rsp+68h+var_18], rdi
 * 00000001C001DFAE: lea     r9, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001DFB5: mov     [rsp+68h+var_20], rax
 * 00000001C001DFBA: mov     edx, 3
 * 00000001C001DFBF: mov     [rsp+68h+var_28], rdi
 * 00000001C001DFC4: lea     rax, [rsp+68h+arg_30]
 * 00000001C001DFCC: mov     [rsp+68h+var_30], rax
 * 00000001C001DFD1: mov     rcx, rbx
 * 00000001C001DFD4: lea     rax, [rsp+68h+arg_28]
 * 00000001C001DFDC: mov     [rsp+68h+var_38], 8
 * 00000001C001DFE5: mov     [rsp+68h+var_40], rax
 * 00000001C001DFEA: lea     r8d, [rdx-1]
 * 00000001C001DFEE: mov     [rsp+68h+var_48], bp
 * 00000001C001DFF3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DFFA: nop     dword ptr [rax+rax+00h]
 * 00000001C001DFFF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001E004: mov     rbp, [rsp+68h+arg_8]
 * 00000001C001E009: add     rsp, 60h
 * 00000001C001E00D: pop     rdi
 * 00000001C001E00E: retn
 */
