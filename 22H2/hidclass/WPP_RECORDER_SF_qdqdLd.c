/*
 * XREFs of WPP_RECORDER_SF_qdqdLd @ 0x1C001C108
 * Callers:
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLd @ 0x1C001C108
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C108
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C108: mov     r11, rsp
 * 00000001C001C10B: mov     [r11+8], rbx
 * 00000001C001C10F: mov     [r11+10h], rsi
 * 00000001C001C113: mov     [r11+18h], rdi
 * 00000001C001C117: mov     [r11+20h], r14
 * 00000001C001C11B: push    rbp
 * 00000001C001C11C: lea     rbp, [r11-27h]
 * 00000001C001C120: sub     rsp, 0A0h
 * 00000001C001C127: mov     edi, 4
 * 00000001C001C12C: mov     [rbp+1Fh+var_10], 0C000000Dh
 * 00000001C001C133: mov     rbx, rcx
 * 00000001C001C136: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C13D: lea     esi, [rdi+4]
 * 00000001C001C140: mov     eax, [rcx+2Ch]
 * 00000001C001C143: lea     r14d, [rdi+16h]
 * 00000001C001C147: test    al, al
 * 00000001C001C149: jns     short loc_1C001C1BE
 * 00000001C001C14B: cmp     byte ptr [rcx+29h], 3
 * 00000001C001C14F: jb      short loc_1C001C1BE
 * 00000001C001C151: and     qword ptr [r11-28h], 0
 * 00000001C001C156: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C001C15A: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001C161: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C168: mov     rcx, [rcx+18h]
 * 00000001C001C16C: mov     [r11-30h], rdi
 * 00000001C001C170: mov     [r11-38h], rdx
 * 00000001C001C174: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001C178: mov     [r11-40h], rdi
 * 00000001C001C17C: mov     [r11-48h], rdx
 * 00000001C001C180: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001C184: mov     [r11-50h], rdi
 * 00000001C001C188: mov     [r11-58h], rdx
 * 00000001C001C18C: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001C190: mov     [r11-60h], rsi
 * 00000001C001C194: mov     [r11-68h], rdx
 * 00000001C001C198: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001C19C: mov     [r11-70h], rdi
 * 00000001C001C1A0: mov     [r11-78h], rdx
 * 00000001C001C1A4: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001C1A8: mov     [r11-80h], rsi
 * 00000001C001C1AC: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001C1B1: lea     edx, [rdi+27h]
 * 00000001C001C1B4: movzx   r9d, r14w
 * 00000001C001C1B8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C1BE: and     [rsp+0A0h+var_18], 0
 * 00000001C001C1C7: lea     rax, [rbp+1Fh+var_10]
 * 00000001C001C1CB: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001C1D3: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C1DA: mov     [rsp+0A0h+var_28], rax
 * 00000001C001C1DF: mov     r8d, esi
 * 00000001C001C1E2: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001C1E7: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001C1EB: mov     [rsp+0A0h+var_38], rax
 * 00000001C001C1F0: mov     edx, 3
 * 00000001C001C1F5: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001C1FA: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001C1FE: mov     [rsp+0A0h+var_48], rax
 * 00000001C001C203: mov     rcx, rbx
 * 00000001C001C206: mov     [rsp+0A0h+var_50], rsi
 * 00000001C001C20B: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001C20F: mov     [rsp+0A0h+var_58], rax
 * 00000001C001C214: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001C218: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001C21D: mov     [rsp+0A0h+var_68], rax
 * 00000001C001C222: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001C226: mov     [rsp+0A0h+var_70], rsi
 * 00000001C001C22B: mov     [rsp+0A0h+var_78], rax
 * 00000001C001C230: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001C236: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C23D: nop     dword ptr [rax+rax+00h]
 * 00000001C001C242: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001C24A: mov     rbx, [r11+10h]
 * 00000001C001C24E: mov     rsi, [r11+18h]
 * 00000001C001C252: mov     rdi, [r11+20h]
 * 00000001C001C256: mov     r14, [r11+28h]
 * 00000001C001C25A: mov     rsp, r11
 * 00000001C001C25D: pop     rbp
 * 00000001C001C25E: retn
 */
