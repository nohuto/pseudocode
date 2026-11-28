/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0018FA0
 * Callers:
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0018FA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018FA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018FA0: mov     [rsp+arg_0], rbx
 * 00000001C0018FA5: mov     [rsp+arg_8], rbp
 * 00000001C0018FAA: mov     [rsp+arg_10], rsi
 * 00000001C0018FAF: push    rdi
 * 00000001C0018FB0: push    r12
 * 00000001C0018FB2: push    r15
 * 00000001C0018FB4: sub     rsp, 80h
 * 00000001C0018FBB: mov     esi, r8d
 * 00000001C0018FBE: mov     r15d, 1
 * 00000001C0018FC4: mov     ebx, r8d
 * 00000001C0018FC7: mov     rbp, rcx
 * 00000001C0018FCA: shr     rbx, 10h
 * 00000001C0018FCE: movzx   edi, r9w
 * 00000001C0018FD2: lea     r11d, [rsi-1]
 * 00000001C0018FD6: mov     edx, r11d
 * 00000001C0018FD9: lea     r12d, [r15+7]
 * 00000001C0018FDD: shr     rdx, 5
 * 00000001C0018FE1: lea     rax, [rbx+rbx*4]
 * 00000001C0018FE5: and     edx, 7FFh
 * 00000001C0018FEB: and     r11d, 1Fh
 * 00000001C0018FEF: lea     r10, [rdx+rax*4]
 * 00000001C0018FF3: mov     edx, r11d
 * 00000001C0018FF6: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0018FFD: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0019002: bt      eax, edx
 * 00000001C0019005: jnb     loc_1C00190A3
 * 00000001C001900B: lea     rcx, [rbx+rbx*4]
 * 00000001C001900F: add     rcx, rcx
 * 00000001C0019012: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0019018: jb      loc_1C00190A3
 * 00000001C001901E: and     [rsp+98h+var_28], 0
 * 00000001C0019024: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001902C: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0019033: mov     r9d, edi
 * 00000001C0019036: mov     r8, [rsp+98h+arg_20]
 * 00000001C001903E: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0019043: mov     [rsp+98h+var_30], 4
 * 00000001C001904C: mov     [rsp+98h+var_38], rdx
 * 00000001C0019051: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0019059: mov     [rsp+98h+var_40], r15
 * 00000001C001905E: mov     [rsp+98h+var_48], rdx
 * 00000001C0019063: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001906B: mov     [rsp+98h+var_50], r15
 * 00000001C0019070: mov     [rsp+98h+var_58], rdx
 * 00000001C0019075: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001907D: mov     [rsp+98h+var_60], r12
 * 00000001C0019082: mov     [rsp+98h+var_68], rdx
 * 00000001C0019087: lea     rdx, [rsp+98h+arg_28]
 * 00000001C001908F: mov     [rsp+98h+var_70], r12
 * 00000001C0019094: mov     [rsp+98h+var_78], rdx
 * 00000001C0019099: lea     edx, [r15+2Ah]
 * 00000001C001909D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00190A3: and     [rsp+98h+var_20], 0
 * 00000001C00190A9: lea     rax, [rsp+98h+arg_48]
 * 00000001C00190B1: mov     r9, [rsp+98h+arg_20]
 * 00000001C00190B9: mov     r8d, esi
 * 00000001C00190BC: mov     [rsp+98h+var_28], 4
 * 00000001C00190C5: mov     edx, 4
 * 00000001C00190CA: mov     [rsp+98h+var_30], rax
 * 00000001C00190CF: mov     rcx, rbp
 * 00000001C00190D2: mov     [rsp+98h+var_38], r15
 * 00000001C00190D7: lea     rax, [rsp+98h+arg_40]
 * 00000001C00190DF: mov     [rsp+98h+var_40], rax
 * 00000001C00190E4: lea     rax, [rsp+98h+arg_38]
 * 00000001C00190EC: mov     [rsp+98h+var_48], r15
 * 00000001C00190F1: mov     [rsp+98h+var_50], rax
 * 00000001C00190F6: lea     rax, [rsp+98h+arg_30]
 * 00000001C00190FE: mov     [rsp+98h+var_58], r12
 * 00000001C0019103: mov     [rsp+98h+var_60], rax
 * 00000001C0019108: lea     rax, [rsp+98h+arg_28]
 * 00000001C0019110: mov     [rsp+98h+var_68], r12
 * 00000001C0019115: mov     [rsp+98h+var_70], rax
 * 00000001C001911A: mov     word ptr [rsp+98h+var_78], di
 * 00000001C001911F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019126: nop     dword ptr [rax+rax+00h]
 * 00000001C001912B: lea     r11, [rsp+98h+var_18]
 * 00000001C0019133: mov     rbx, [r11+20h]
 * 00000001C0019137: mov     rbp, [r11+28h]
 * 00000001C001913B: mov     rsi, [r11+30h]
 * 00000001C001913F: mov     rsp, r11
 * 00000001C0019142: pop     r15
 * 00000001C0019144: pop     r12
 * 00000001C0019146: pop     rdi
 * 00000001C0019147: retn
 */
