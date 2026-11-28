/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C001C728
 * Callers:
 *     HidpWaitForSignal @ 0x1C000F044 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C001C728
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C728
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C728: mov     [rsp+arg_0], rbx
 * 00000001C001C72D: mov     [rsp+arg_8], rsi
 * 00000001C001C732: mov     [rsp+arg_10], rdi
 * 00000001C001C737: push    r12
 * 00000001C001C739: sub     rsp, 70h
 * 00000001C001C73D: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001C744: lea     r8, aNull; "NULL"
 * 00000001C001C74B: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001C753: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001C757: mov     rsi, rcx
 * 00000001C001C75A: mov     eax, [rdx+2Ch]
 * 00000001C001C75D: lea     r9d, [rbx+4Ah]
 * 00000001C001C761: lea     r12d, [rbx+9]
 * 00000001C001C765: test    al, 2
 * 00000001C001C767: jz      loc_1C001C817
 * 00000001C001C76D: cmp     byte ptr [rdx+29h], 2
 * 00000001C001C771: jb      loc_1C001C817
 * 00000001C001C777: test    rdi, rdi
 * 00000001C001C77A: jz      short loc_1C001C78D
 * 00000001C001C77C: mov     rcx, rbx
 * 00000001C001C77F: inc     rcx
 * 00000001C001C782: cmp     byte ptr [rdi+rcx], 0
 * 00000001C001C786: jnz     short loc_1C001C77F
 * 00000001C001C788: inc     rcx
 * 00000001C001C78B: jmp     short loc_1C001C792
 * 00000001C001C78D: mov     ecx, 5
 * 00000001C001C792: test    rdi, rdi
 * 00000001C001C795: mov     rax, rdi
 * 00000001C001C798: mov     edx, 2Bh ; '+'
 * 00000001C001C79D: cmovz   rax, r8
 * 00000001C001C7A1: and     [rsp+78h+var_18], 0
 * 00000001C001C7A7: mov     [rsp+78h+var_20], rcx
 * 00000001C001C7AC: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C7B3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C7BA: mov     [rsp+78h+var_28], rax
 * 00000001C001C7BF: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C7C7: mov     [rsp+78h+var_30], r12
 * 00000001C001C7CC: mov     [rsp+78h+var_38], rax
 * 00000001C001C7D1: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C7D9: mov     rcx, [rcx+18h]
 * 00000001C001C7DD: mov     [rsp+78h+var_40], 4
 * 00000001C001C7E6: mov     [rsp+78h+var_48], rax
 * 00000001C001C7EB: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C7F3: mov     [rsp+78h+var_50], r12
 * 00000001C001C7F8: mov     [rsp+78h+var_58], rax
 * 00000001C001C7FD: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001C804: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C80A: lea     r8, aNull; "NULL"
 * 00000001C001C811: mov     r9d, 49h ; 'I'
 * 00000001C001C817: test    rdi, rdi
 * 00000001C001C81A: jz      short loc_1C001C82A
 * 00000001C001C81C: inc     rbx
 * 00000001C001C81F: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001C823: jnz     short loc_1C001C81C
 * 00000001C001C825: inc     rbx
 * 00000001C001C828: jmp     short loc_1C001C82F
 * 00000001C001C82A: mov     ebx, 5
 * 00000001C001C82F: test    rdi, rdi
 * 00000001C001C832: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C83A: mov     edx, 2
 * 00000001C001C83F: mov     rcx, rsi
 * 00000001C001C842: cmovz   rdi, r8
 * 00000001C001C846: and     [rsp+78h+var_10], 0
 * 00000001C001C84C: mov     [rsp+78h+var_18], rbx
 * 00000001C001C851: mov     r8d, edx
 * 00000001C001C854: mov     [rsp+78h+var_20], rdi
 * 00000001C001C859: mov     [rsp+78h+var_28], r12
 * 00000001C001C85E: mov     [rsp+78h+var_30], rax
 * 00000001C001C863: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C86B: mov     [rsp+78h+var_38], 4
 * 00000001C001C874: mov     [rsp+78h+var_40], rax
 * 00000001C001C879: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C881: mov     [rsp+78h+var_48], r12
 * 00000001C001C886: mov     [rsp+78h+var_50], rax
 * 00000001C001C88B: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C001C891: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C898: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C89F: nop     dword ptr [rax+rax+00h]
 * 00000001C001C8A4: lea     r11, [rsp+78h+var_8]
 * 00000001C001C8A9: mov     rbx, [r11+10h]
 * 00000001C001C8AD: mov     rsi, [r11+18h]
 * 00000001C001C8B1: mov     rdi, [r11+20h]
 * 00000001C001C8B5: mov     rsp, r11
 * 00000001C001C8B8: pop     r12
 * 00000001C001C8BA: retn
 */
