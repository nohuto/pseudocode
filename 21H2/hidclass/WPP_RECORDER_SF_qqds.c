/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001944C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C00096C0 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000EF64 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001944C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001944C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001944C: mov     [rsp+arg_0], rbx
 * 00000001C0019451: mov     [rsp+arg_8], rbp
 * 00000001C0019456: mov     [rsp+arg_10], rsi
 * 00000001C001945B: push    rdi
 * 00000001C001945C: push    r12
 * 00000001C001945E: push    r13
 * 00000001C0019460: push    r14
 * 00000001C0019462: push    r15
 * 00000001C0019464: sub     rsp, 70h
 * 00000001C0019468: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C001946F: mov     r13, rcx
 * 00000001C0019472: mov     rdi, [rsp+98h+arg_40]
 * 00000001C001947A: mov     r15d, r8d
 * 00000001C001947D: mov     esi, r8d
 * 00000001C0019480: shr     rsi, 10h
 * 00000001C0019484: movzx   r14d, dl
 * 00000001C0019488: lea     ebx, [r15-1]
 * 00000001C001948C: movzx   r12d, r9w
 * 00000001C0019490: mov     r10d, ebx
 * 00000001C0019493: lea     r9, aNull; "NULL"
 * 00000001C001949A: shr     r10, 5
 * 00000001C001949E: lea     rax, [rsi+rsi*4]
 * 00000001C00194A2: and     ebx, 1Fh
 * 00000001C00194A5: and     r10d, 7FFh
 * 00000001C00194AC: mov     edx, ebx
 * 00000001C00194AE: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00194B2: lea     r11, [r10+rax*4]
 * 00000001C00194B6: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C00194BB: lea     r8d, [rbx+9]
 * 00000001C00194BF: bt      eax, edx
 * 00000001C00194C2: jnb     loc_1C0019578
 * 00000001C00194C8: lea     r10, [rsi+rsi*4]
 * 00000001C00194CC: add     r10, r10
 * 00000001C00194CF: cmp     [rbp+r10*8+29h], r14b
 * 00000001C00194D4: jb      loc_1C0019578
 * 00000001C00194DA: test    rdi, rdi
 * 00000001C00194DD: jz      short loc_1C00194F0
 * 00000001C00194DF: mov     rdx, rbx
 * 00000001C00194E2: inc     rdx
 * 00000001C00194E5: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00194E9: jnz     short loc_1C00194E2
 * 00000001C00194EB: inc     rdx
 * 00000001C00194EE: jmp     short loc_1C00194F5
 * 00000001C00194F0: mov     edx, 5
 * 00000001C00194F5: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00194FC: test    rdi, rdi
 * 00000001C00194FF: mov     rcx, rdi
 * 00000001C0019502: cmovz   rcx, r9
 * 00000001C0019506: and     [rsp+98h+var_38], 0
 * 00000001C001950C: mov     [rsp+98h+var_40], rdx
 * 00000001C0019511: mov     r9d, r12d
 * 00000001C0019514: mov     [rsp+98h+var_48], rcx
 * 00000001C0019519: mov     edx, 2Bh ; '+'
 * 00000001C001951E: mov     [rsp+98h+var_50], 4
 * 00000001C0019527: lea     rcx, [rsp+98h+arg_38]
 * 00000001C001952F: mov     [rsp+98h+var_58], rcx
 * 00000001C0019534: lea     rcx, [rsp+98h+arg_30]
 * 00000001C001953C: mov     [rsp+98h+var_60], r8
 * 00000001C0019541: mov     [rsp+98h+var_68], rcx
 * 00000001C0019546: lea     rcx, [rsp+98h+arg_28]
 * 00000001C001954E: mov     [rsp+98h+var_70], r8
 * 00000001C0019553: mov     r8, [rsp+98h+arg_20]
 * 00000001C001955B: mov     [rsp+98h+var_78], rcx
 * 00000001C0019560: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0019565: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001956B: mov     r8d, 8
 * 00000001C0019571: lea     r9, aNull; "NULL"
 * 00000001C0019578: test    rdi, rdi
 * 00000001C001957B: jz      short loc_1C001958B
 * 00000001C001957D: inc     rbx
 * 00000001C0019580: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0019584: jnz     short loc_1C001957D
 * 00000001C0019586: inc     rbx
 * 00000001C0019589: jmp     short loc_1C0019590
 * 00000001C001958B: mov     ebx, 5
 * 00000001C0019590: test    rdi, rdi
 * 00000001C0019593: lea     rax, [rsp+98h+arg_38]
 * 00000001C001959B: mov     edx, r14d
 * 00000001C001959E: mov     rcx, r13
 * 00000001C00195A1: cmovz   rdi, r9
 * 00000001C00195A5: and     [rsp+98h+var_30], 0
 * 00000001C00195AB: mov     r9, [rsp+98h+arg_20]
 * 00000001C00195B3: mov     [rsp+98h+var_38], rbx
 * 00000001C00195B8: mov     [rsp+98h+var_40], rdi
 * 00000001C00195BD: mov     [rsp+98h+var_48], 4
 * 00000001C00195C6: mov     [rsp+98h+var_50], rax
 * 00000001C00195CB: lea     rax, [rsp+98h+arg_30]
 * 00000001C00195D3: mov     [rsp+98h+var_58], r8
 * 00000001C00195D8: mov     [rsp+98h+var_60], rax
 * 00000001C00195DD: lea     rax, [rsp+98h+arg_28]
 * 00000001C00195E5: mov     [rsp+98h+var_68], r8
 * 00000001C00195EA: mov     r8d, r15d
 * 00000001C00195ED: mov     [rsp+98h+var_70], rax
 * 00000001C00195F2: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C00195F8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00195FF: nop     dword ptr [rax+rax+00h]
 * 00000001C0019604: lea     r11, [rsp+98h+var_28]
 * 00000001C0019609: mov     rbx, [r11+30h]
 * 00000001C001960D: mov     rbp, [r11+38h]
 * 00000001C0019611: mov     rsi, [r11+40h]
 * 00000001C0019615: mov     rsp, r11
 * 00000001C0019618: pop     r15
 * 00000001C001961A: pop     r14
 * 00000001C001961C: pop     r13
 * 00000001C001961E: pop     r12
 * 00000001C0019620: pop     rdi
 * 00000001C0019621: retn
 */
