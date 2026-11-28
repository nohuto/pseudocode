/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0003EA8
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0003EA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003EA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003EA8: mov     [rsp+arg_0], rbx
 * 00000001C0003EAD: mov     [rsp+arg_8], rbp
 * 00000001C0003EB2: push    rdi
 * 00000001C0003EB3: sub     rsp, 80h
 * 00000001C0003EBA: mov     rbx, rcx
 * 00000001C0003EBD: mov     edi, 4
 * 00000001C0003EC2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003EC9: lea     ebp, [rdi+10h]
 * 00000001C0003ECC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0003ED3: jnz     loc_1C001472E
 * 00000001C0003ED9: and     [rsp+88h+var_10], 0
 * 00000001C0003EDF: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003EE7: mov     [rsp+88h+var_18], rdi
 * 00000001C0003EEC: lea     r9, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C0003EF3: mov     [rsp+88h+var_20], rax
 * 00000001C0003EF8: mov     r8d, 9
 * 00000001C0003EFE: mov     [rsp+88h+var_28], rdi
 * 00000001C0003F03: lea     rax, [rsp+88h+arg_40]
 * 00000001C0003F0B: mov     [rsp+88h+var_30], rax
 * 00000001C0003F10: mov     edx, edi
 * 00000001C0003F12: mov     [rsp+88h+var_38], rdi
 * 00000001C0003F17: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003F1F: mov     [rsp+88h+var_40], rax
 * 00000001C0003F24: mov     rcx, rbx
 * 00000001C0003F27: mov     [rsp+88h+var_48], rdi
 * 00000001C0003F2C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003F34: mov     [rsp+88h+var_50], rax
 * 00000001C0003F39: lea     rax, [rsp+88h+arg_28]
 * 00000001C0003F41: mov     [rsp+88h+var_58], 8
 * 00000001C0003F4A: mov     [rsp+88h+var_60], rax
 * 00000001C0003F4F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0003F54: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003F5B: nop     dword ptr [rax+rax+00h]
 * 00000001C0003F60: lea     r11, [rsp+88h+var_8]
 * 00000001C0003F68: mov     rbx, [r11+10h]
 * 00000001C0003F6C: mov     rbp, [r11+18h]
 * 00000001C0003F70: mov     rsp, r11
 * 00000001C0003F73: pop     rdi
 * 00000001C0003F74: retn
 * 00000001C001472E: cmp     [rcx+29h], dil
 * 00000001C0014732: jb      loc_1C0003ED9
 * 00000001C0014738: and     [rsp+88h+var_18], 0
 * 00000001C001473E: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0014746: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001474D: lea     r8, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C0014754: mov     rcx, [rcx+18h]
 * 00000001C0014758: mov     [rsp+88h+var_20], rdi
 * 00000001C001475D: mov     [rsp+88h+var_28], rdx
 * 00000001C0014762: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001476A: mov     [rsp+88h+var_30], rdi
 * 00000001C001476F: mov     [rsp+88h+var_38], rdx
 * 00000001C0014774: lea     rdx, [rsp+88h+arg_38]
 * 00000001C001477C: mov     [rsp+88h+var_40], rdi
 * 00000001C0014781: mov     [rsp+88h+var_48], rdx
 * 00000001C0014786: lea     rdx, [rsp+88h+arg_30]
 * 00000001C001478E: mov     [rsp+88h+var_50], rdi
 * 00000001C0014793: mov     [rsp+88h+var_58], rdx
 * 00000001C0014798: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00147A0: mov     [rsp+88h+var_60], 8
 * 00000001C00147A9: mov     [rsp+88h+var_68], rdx
 * 00000001C00147AE: mov     edx, 2Bh ; '+'
 * 00000001C00147B3: movzx   r9d, bp
 * 00000001C00147B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00147BD: nop
 * 00000001C00147BE: jmp     loc_1C0003ED9
 */
