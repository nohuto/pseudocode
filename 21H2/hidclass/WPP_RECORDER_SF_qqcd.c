/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C00095B0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HidpSubmitInterruptRead @ 0x1C0009000 (HidpSubmitInterruptRead.c)
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 *     HidpQueryDeviceRelations @ 0x1C0032480 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C00095B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00095B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00095B0: mov     [rsp+arg_0], rbx
 * 00000001C00095B5: mov     [rsp+arg_8], rbp
 * 00000001C00095BA: mov     [rsp+arg_10], rsi
 * 00000001C00095BF: mov     [rsp+arg_18], rdi
 * 00000001C00095C4: push    r15
 * 00000001C00095C6: sub     rsp, 70h
 * 00000001C00095CA: mov     ebx, r8d
 * 00000001C00095CD: mov     r15, rcx
 * 00000001C00095D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00095D7: mov     edi, r8d
 * 00000001C00095DA: shr     rdi, 10h
 * 00000001C00095DE: lea     r11d, [rbx-1]
 * 00000001C00095E2: movzx   ebp, r9w
 * 00000001C00095E6: mov     r8d, r11d
 * 00000001C00095E9: movzx   esi, dl
 * 00000001C00095EC: shr     r8, 5
 * 00000001C00095F0: and     r11d, 1Fh
 * 00000001C00095F4: and     r8d, 7FFh
 * 00000001C00095FB: lea     rax, [rdi+rdi*4]
 * 00000001C00095FF: lea     r10, [r8+rax*4]
 * 00000001C0009603: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0009608: bt      eax, r11d
 * 00000001C000960C: jb      loc_1C00151FC
 * 00000001C0009612: mov     r9, [rsp+78h+arg_20]
 * 00000001C000961A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0009622: mov     [rsp+78h+var_10], 0
 * 00000001C000962B: mov     r8d, ebx
 * 00000001C000962E: mov     [rsp+78h+var_18], 4
 * 00000001C0009637: mov     edx, esi
 * 00000001C0009639: mov     [rsp+78h+var_20], rax
 * 00000001C000963E: mov     rcx, r15
 * 00000001C0009641: mov     [rsp+78h+var_28], 1
 * 00000001C000964A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0009652: mov     [rsp+78h+var_30], rax
 * 00000001C0009657: lea     rax, [rsp+78h+arg_30]
 * 00000001C000965F: mov     [rsp+78h+var_38], 8
 * 00000001C0009668: mov     [rsp+78h+var_40], rax
 * 00000001C000966D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0009675: mov     [rsp+78h+var_48], 8
 * 00000001C000967E: mov     [rsp+78h+var_50], rax
 * 00000001C0009683: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0009688: call    cs:__imp_WppAutoLogTrace
 * 00000001C000968F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009694: lea     r11, [rsp+78h+var_8]
 * 00000001C0009699: mov     rbx, [r11+10h]
 * 00000001C000969D: mov     rbp, [r11+18h]
 * 00000001C00096A1: mov     rsi, [r11+20h]
 * 00000001C00096A5: mov     rdi, [r11+28h]
 * 00000001C00096A9: mov     rsp, r11
 * 00000001C00096AC: pop     r15
 * 00000001C00096AE: retn
 * 00000001C00151FC: lea     rax, [rdi+rdi*4]
 * 00000001C0015200: shl     rax, 4
 * 00000001C0015204: add     rcx, rax
 * 00000001C0015207: cmp     [rcx+29h], sil
 * 00000001C001520B: jb      loc_1C0009612
 * 00000001C0015211: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015218: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0015220: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015228: mov     r9d, ebp
 * 00000001C001522B: mov     rcx, [rcx+18h]
 * 00000001C001522F: mov     [rsp+78h+var_18], 0
 * 00000001C0015238: mov     [rsp+78h+var_20], 4
 * 00000001C0015241: mov     [rsp+78h+var_28], rdx
 * 00000001C0015246: lea     rdx, [rsp+78h+arg_38]
 * 00000001C001524E: mov     [rsp+78h+var_30], 1
 * 00000001C0015257: mov     [rsp+78h+var_38], rdx
 * 00000001C001525C: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015264: mov     [rsp+78h+var_40], 8
 * 00000001C001526D: mov     [rsp+78h+var_48], rdx
 * 00000001C0015272: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001527A: mov     [rsp+78h+var_50], 8
 * 00000001C0015283: mov     [rsp+78h+var_58], rdx
 * 00000001C0015288: mov     edx, 2Bh ; '+'
 * 00000001C001528D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015293: nop
 * 00000001C0015294: jmp     loc_1C0009612
 */
