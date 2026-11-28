/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000CA60
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000CA60
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CA60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CA60: mov     [rsp+arg_0], rbx
 * 00000001C000CA65: mov     [rsp+arg_8], rbp
 * 00000001C000CA6A: mov     [rsp+arg_10], rsi
 * 00000001C000CA6F: mov     [rsp+arg_18], rdi
 * 00000001C000CA74: push    r12
 * 00000001C000CA76: push    r14
 * 00000001C000CA78: push    r15
 * 00000001C000CA7A: sub     rsp, 60h
 * 00000001C000CA7E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C000CA85: lea     r12, aNull_0; "NULL"
 * 00000001C000CA8C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000CA94: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000CA9B: movzx   r14d, r9w
 * 00000001C000CA9F: mov     r15, rcx
 * 00000001C000CAA2: movzx   ebp, dl
 * 00000001C000CAA5: test    dword ptr [r8+2Ch], 100h
 * 00000001C000CAAD: lea     esi, [rbx+0Bh]
 * 00000001C000CAB0: jnz     loc_1C0015556
 * 00000001C000CAB6: test    rdi, rdi
 * 00000001C000CAB9: jz      loc_1C000CB57
 * 00000001C000CABF: nop
 * 00000001C000CAC0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000CAC6: lea     rbx, [rbx+1]
 * 00000001C000CACA: jnz     short loc_1C000CAC0
 * 00000001C000CACC: lea     rsi, ds:2[rbx*2]
 * 00000001C000CAD4: mov     [rsp+78h+var_20], 0
 * 00000001C000CADD: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CAE5: mov     [rsp+78h+var_28], 4
 * 00000001C000CAEE: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000CAF5: mov     [rsp+78h+var_30], rax
 * 00000001C000CAFA: mov     r8d, 9
 * 00000001C000CB00: mov     [rsp+78h+var_38], rsi
 * 00000001C000CB05: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CB0D: mov     [rsp+78h+var_40], rdi
 * 00000001C000CB12: mov     edx, ebp
 * 00000001C000CB14: mov     [rsp+78h+var_48], 8
 * 00000001C000CB1D: mov     rcx, r15
 * 00000001C000CB20: mov     [rsp+78h+var_50], rax
 * 00000001C000CB25: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000CB2B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CB32: nop     dword ptr [rax+rax+00h]
 * 00000001C000CB37: lea     r11, [rsp+78h+var_18]
 * 00000001C000CB3C: mov     rbx, [r11+20h]
 * 00000001C000CB40: mov     rbp, [r11+28h]
 * 00000001C000CB44: mov     rsi, [r11+30h]
 * 00000001C000CB48: mov     rdi, [r11+38h]
 * 00000001C000CB4C: mov     rsp, r11
 * 00000001C000CB4F: pop     r15
 * 00000001C000CB51: pop     r14
 * 00000001C000CB53: pop     r12
 * 00000001C000CB55: retn
 * 00000001C000CB57: mov     rdi, r12
 * 00000001C000CB5A: jmp     loc_1C000CAD4
 * 00000001C0015556: cmp     [r8+29h], bpl
 * 00000001C001555A: jb      loc_1C000CAB6
 * 00000001C0015560: test    rdi, rdi
 * 00000001C0015563: jz      short loc_1C001557E
 * 00000001C0015565: mov     rax, rbx
 * 00000001C0015568: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C001556E: lea     rax, [rax+1]
 * 00000001C0015572: jnz     short loc_1C0015568
 * 00000001C0015574: lea     rdx, ds:2[rax*2]
 * 00000001C001557C: jmp     short loc_1C0015581
 * 00000001C001557E: mov     rdx, rsi
 * 00000001C0015581: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015588: lea     r8, [rsp+78h+arg_38]
 * 00000001C0015590: mov     [rsp+78h+var_28], 0
 * 00000001C0015599: test    rdi, rdi
 * 00000001C001559C: mov     [rsp+78h+var_30], 4
 * 00000001C00155A5: mov     rcx, rdi
 * 00000001C00155A8: mov     [rsp+78h+var_38], r8
 * 00000001C00155AD: cmovz   rcx, r12
 * 00000001C00155B1: mov     [rsp+78h+var_40], rdx
 * 00000001C00155B6: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00155BD: mov     [rsp+78h+var_48], rcx
 * 00000001C00155C2: mov     r9d, r14d
 * 00000001C00155C5: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00155CD: mov     [rsp+78h+var_50], 8
 * 00000001C00155D6: mov     [rsp+78h+var_58], rcx
 * 00000001C00155DB: mov     edx, 2Bh ; '+'
 * 00000001C00155E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00155E7: mov     rcx, [rcx+18h]
 * 00000001C00155EB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00155F1: nop
 * 00000001C00155F2: jmp     loc_1C000CAB6
 */
