/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C001C250
 * Callers:
 *     HidpWaitForSignal @ 0x1C000EF64 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C001C250
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C250
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C250: mov     [rsp+arg_0], rbx
 * 00000001C001C255: mov     [rsp+arg_8], rsi
 * 00000001C001C25A: mov     [rsp+arg_10], rdi
 * 00000001C001C25F: push    r12
 * 00000001C001C261: sub     rsp, 70h
 * 00000001C001C265: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001C26C: lea     r8, aNull; "NULL"
 * 00000001C001C273: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001C27B: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001C27F: mov     rsi, rcx
 * 00000001C001C282: mov     eax, [rdx+2Ch]
 * 00000001C001C285: lea     r9d, [rbx+4Ah]
 * 00000001C001C289: lea     r12d, [rbx+9]
 * 00000001C001C28D: test    al, 2
 * 00000001C001C28F: jz      loc_1C001C33F
 * 00000001C001C295: cmp     byte ptr [rdx+29h], 2
 * 00000001C001C299: jb      loc_1C001C33F
 * 00000001C001C29F: test    rdi, rdi
 * 00000001C001C2A2: jz      short loc_1C001C2B5
 * 00000001C001C2A4: mov     rcx, rbx
 * 00000001C001C2A7: inc     rcx
 * 00000001C001C2AA: cmp     byte ptr [rdi+rcx], 0
 * 00000001C001C2AE: jnz     short loc_1C001C2A7
 * 00000001C001C2B0: inc     rcx
 * 00000001C001C2B3: jmp     short loc_1C001C2BA
 * 00000001C001C2B5: mov     ecx, 5
 * 00000001C001C2BA: test    rdi, rdi
 * 00000001C001C2BD: mov     rax, rdi
 * 00000001C001C2C0: mov     edx, 2Bh ; '+'
 * 00000001C001C2C5: cmovz   rax, r8
 * 00000001C001C2C9: and     [rsp+78h+var_18], 0
 * 00000001C001C2CF: mov     [rsp+78h+var_20], rcx
 * 00000001C001C2D4: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001C2DB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C2E2: mov     [rsp+78h+var_28], rax
 * 00000001C001C2E7: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C2EF: mov     [rsp+78h+var_30], r12
 * 00000001C001C2F4: mov     [rsp+78h+var_38], rax
 * 00000001C001C2F9: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C301: mov     rcx, [rcx+18h]
 * 00000001C001C305: mov     [rsp+78h+var_40], 4
 * 00000001C001C30E: mov     [rsp+78h+var_48], rax
 * 00000001C001C313: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C31B: mov     [rsp+78h+var_50], r12
 * 00000001C001C320: mov     [rsp+78h+var_58], rax
 * 00000001C001C325: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001C32C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C332: lea     r8, aNull; "NULL"
 * 00000001C001C339: mov     r9d, 49h ; 'I'
 * 00000001C001C33F: test    rdi, rdi
 * 00000001C001C342: jz      short loc_1C001C352
 * 00000001C001C344: inc     rbx
 * 00000001C001C347: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001C34B: jnz     short loc_1C001C344
 * 00000001C001C34D: inc     rbx
 * 00000001C001C350: jmp     short loc_1C001C357
 * 00000001C001C352: mov     ebx, 5
 * 00000001C001C357: test    rdi, rdi
 * 00000001C001C35A: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C362: mov     edx, 2
 * 00000001C001C367: mov     rcx, rsi
 * 00000001C001C36A: cmovz   rdi, r8
 * 00000001C001C36E: and     [rsp+78h+var_10], 0
 * 00000001C001C374: mov     [rsp+78h+var_18], rbx
 * 00000001C001C379: mov     r8d, edx
 * 00000001C001C37C: mov     [rsp+78h+var_20], rdi
 * 00000001C001C381: mov     [rsp+78h+var_28], r12
 * 00000001C001C386: mov     [rsp+78h+var_30], rax
 * 00000001C001C38B: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C393: mov     [rsp+78h+var_38], 4
 * 00000001C001C39C: mov     [rsp+78h+var_40], rax
 * 00000001C001C3A1: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C3A9: mov     [rsp+78h+var_48], r12
 * 00000001C001C3AE: mov     [rsp+78h+var_50], rax
 * 00000001C001C3B3: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C001C3B9: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001C3C0: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C3C7: nop     dword ptr [rax+rax+00h]
 * 00000001C001C3CC: lea     r11, [rsp+78h+var_8]
 * 00000001C001C3D1: mov     rbx, [r11+10h]
 * 00000001C001C3D5: mov     rsi, [r11+18h]
 * 00000001C001C3D9: mov     rdi, [r11+20h]
 * 00000001C001C3DD: mov     rsp, r11
 * 00000001C001C3E0: pop     r12
 * 00000001C001C3E2: retn
 */
