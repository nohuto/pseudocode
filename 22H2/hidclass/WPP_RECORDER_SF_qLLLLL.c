/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000D36C
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000D36C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D36C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D36C: mov     rax, rsp
 * 00000001C000D36F: mov     [rax+8], rbx
 * 00000001C000D373: mov     [rax+10h], rdi
 * 00000001C000D377: mov     [rax+18h], r14
 * 00000001C000D37B: push    rbp
 * 00000001C000D37C: lea     rbp, [rax-27h]
 * 00000001C000D380: sub     rsp, 90h
 * 00000001C000D387: mov     rbx, rcx
 * 00000001C000D38A: mov     edi, 4
 * 00000001C000D38F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000D396: lea     r14d, [rdi+51h]
 * 00000001C000D39A: mov     eax, [rcx+2Ch]
 * 00000001C000D39D: test    al, 2
 * 00000001C000D39F: jnz     loc_1C0015A0A
 * 00000001C000D3A5: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000D3AE: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000D3B2: mov     [rsp+90h+var_10], rdi
 * 00000001C000D3BA: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000D3C1: mov     [rsp+90h+var_18], rax
 * 00000001C000D3C6: mov     r8d, 2
 * 00000001C000D3CC: mov     [rsp+90h+var_20], rdi
 * 00000001C000D3D1: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000D3D5: mov     [rsp+90h+var_28], rax
 * 00000001C000D3DA: mov     edx, edi
 * 00000001C000D3DC: mov     [rsp+90h+var_30], rdi
 * 00000001C000D3E1: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000D3E5: mov     [rsp+90h+var_38], rax
 * 00000001C000D3EA: mov     rcx, rbx
 * 00000001C000D3ED: mov     [rsp+90h+var_40], rdi
 * 00000001C000D3F2: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000D3F6: mov     [rsp+90h+var_48], rax
 * 00000001C000D3FB: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000D3FF: mov     [rsp+90h+var_50], rdi
 * 00000001C000D404: mov     [rsp+90h+var_58], rax
 * 00000001C000D409: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000D40D: mov     [rsp+90h+var_60], 8
 * 00000001C000D416: mov     [rsp+90h+var_68], rax
 * 00000001C000D41B: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000D421: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D428: nop     dword ptr [rax+rax+00h]
 * 00000001C000D42D: lea     r11, [rsp+90h+var_s0]
 * 00000001C000D435: mov     rbx, [r11+10h]
 * 00000001C000D439: mov     rdi, [r11+18h]
 * 00000001C000D43D: mov     r14, [r11+20h]
 * 00000001C000D441: mov     rsp, r11
 * 00000001C000D444: pop     rbp
 * 00000001C000D445: retn
 * 00000001C0015A0A: cmp     [rcx+29h], dil
 * 00000001C0015A0E: jb      loc_1C000D3A5
 * 00000001C0015A14: and     [rsp+90h+var_10], 0
 * 00000001C0015A1D: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0015A21: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015A28: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0015A2F: mov     rcx, [rcx+18h]
 * 00000001C0015A33: mov     [rsp+90h+var_18], rdi
 * 00000001C0015A38: mov     [rsp+90h+var_20], rdx
 * 00000001C0015A3D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0015A41: mov     [rsp+90h+var_28], rdi
 * 00000001C0015A46: mov     [rsp+90h+var_30], rdx
 * 00000001C0015A4B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0015A4F: mov     [rsp+90h+var_38], rdi
 * 00000001C0015A54: mov     [rsp+90h+var_40], rdx
 * 00000001C0015A59: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0015A5D: mov     [rsp+90h+var_48], rdi
 * 00000001C0015A62: mov     [rsp+90h+var_50], rdx
 * 00000001C0015A67: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0015A6B: mov     [rsp+90h+var_58], rdi
 * 00000001C0015A70: mov     [rsp+90h+var_60], rdx
 * 00000001C0015A75: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0015A79: mov     [rsp+90h+var_68], 8
 * 00000001C0015A82: mov     [rsp+90h+var_70], rdx
 * 00000001C0015A87: mov     edx, 2Bh ; '+'
 * 00000001C0015A8C: movzx   r9d, r14w
 * 00000001C0015A90: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015A96: nop
 * 00000001C0015A97: jmp     loc_1C000D3A5
 */
