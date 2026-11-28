/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C00195C8
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009870 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLd @ 0x1C00195C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00195C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00195C8: mov     r11, rsp
 * 00000001C00195CB: mov     [r11+8], rbx
 * 00000001C00195CF: mov     [r11+10h], rbp
 * 00000001C00195D3: push    rdi
 * 00000001C00195D4: sub     rsp, 70h
 * 00000001C00195D8: mov     rbx, rcx
 * 00000001C00195DB: mov     [rsp+78h+var_18], 0C0000184h
 * 00000001C00195E3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00195EA: mov     ebp, 21h ; '!'
 * 00000001C00195EF: mov     eax, [rcx+2Ch]
 * 00000001C00195F2: lea     edi, [rbp-1Dh]
 * 00000001C00195F5: test    al, 10h
 * 00000001C00195F7: jz      short loc_1C001964B
 * 00000001C00195F9: cmp     byte ptr [rcx+29h], 3
 * 00000001C00195FD: jb      short loc_1C001964B
 * 00000001C00195FF: and     qword ptr [r11-28h], 0
 * 00000001C0019604: lea     rdx, [r11-18h]
 * 00000001C0019608: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001960F: lea     r8, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0019616: mov     rcx, [rcx+18h]
 * 00000001C001961A: mov     [r11-30h], rdi
 * 00000001C001961E: mov     [r11-38h], rdx
 * 00000001C0019622: lea     rdx, [r11+38h]
 * 00000001C0019626: mov     [r11-40h], rdi
 * 00000001C001962A: mov     [r11-48h], rdx
 * 00000001C001962E: lea     rdx, [r11+30h]
 * 00000001C0019632: mov     qword ptr [r11-50h], 8
 * 00000001C001963A: mov     [r11-58h], rdx
 * 00000001C001963E: lea     edx, [rbp+0Ah]
 * 00000001C0019641: movzx   r9d, bp
 * 00000001C0019645: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001964B: and     [rsp+78h+var_20], 0
 * 00000001C0019651: lea     rax, [rsp+78h+var_18]
 * 00000001C0019656: mov     [rsp+78h+var_28], rdi
 * 00000001C001965B: lea     r9, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0019662: mov     [rsp+78h+var_30], rax
 * 00000001C0019667: mov     edx, 3
 * 00000001C001966C: mov     [rsp+78h+var_38], rdi
 * 00000001C0019671: lea     rax, [rsp+78h+arg_30]
 * 00000001C0019679: mov     [rsp+78h+var_40], rax
 * 00000001C001967E: mov     rcx, rbx
 * 00000001C0019681: lea     rax, [rsp+78h+arg_28]
 * 00000001C0019689: mov     [rsp+78h+var_48], 8
 * 00000001C0019692: mov     [rsp+78h+var_50], rax
 * 00000001C0019697: lea     r8d, [rdx+2]
 * 00000001C001969B: mov     [rsp+78h+var_58], bp
 * 00000001C00196A0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00196A7: nop     dword ptr [rax+rax+00h]
 * 00000001C00196AC: lea     r11, [rsp+78h+var_8]
 * 00000001C00196B1: mov     rbx, [r11+10h]
 * 00000001C00196B5: mov     rbp, [r11+18h]
 * 00000001C00196B9: mov     rsp, r11
 * 00000001C00196BC: pop     rdi
 * 00000001C00196BD: retn
 */
