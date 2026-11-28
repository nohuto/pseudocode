/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C000F4E4
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F220 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C001E7E0 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C001EE70 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoGetDeviceProperty @ 0x1C003083C (HidpFdoGetDeviceProperty.c)
 *     HidpFdoGetDevicePropertyData @ 0x1C0030A1C (HidpFdoGetDevicePropertyData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C000F4E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F4E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F4E4: mov     [rsp+arg_0], rbx
 * 00000001C000F4E9: mov     [rsp+arg_8], rbp
 * 00000001C000F4EE: mov     [rsp+arg_10], rsi
 * 00000001C000F4F3: push    rdi
 * 00000001C000F4F4: push    r14
 * 00000001C000F4F6: push    r15
 * 00000001C000F4F8: sub     rsp, 50h
 * 00000001C000F4FC: mov     r14d, r8d
 * 00000001C000F4FF: mov     r15, rcx
 * 00000001C000F502: mov     edi, r8d
 * 00000001C000F505: shr     rdi, 10h
 * 00000001C000F509: movzx   esi, dl
 * 00000001C000F50C: lea     ebx, [r14-1]
 * 00000001C000F510: movzx   ebp, r9w
 * 00000001C000F514: mov     r10d, ebx
 * 00000001C000F517: and     ebx, 1Fh
 * 00000001C000F51A: shr     r10, 5
 * 00000001C000F51E: lea     rax, [rdi+rdi*4]
 * 00000001C000F522: and     r10d, 7FFh
 * 00000001C000F529: mov     edx, ebx
 * 00000001C000F52B: mov     ebx, 4
 * 00000001C000F530: lea     r11, [r10+rax*4]
 * 00000001C000F534: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F53B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F540: bt      eax, edx
 * 00000001C000F543: jb      loc_1C0015BFC
 * 00000001C000F549: and     [rsp+68h+var_20], 0
 * 00000001C000F54F: lea     rax, [rsp+68h+arg_30]
 * 00000001C000F557: mov     r9, [rsp+68h+arg_20]
 * 00000001C000F55F: mov     r8d, r14d
 * 00000001C000F562: mov     [rsp+68h+var_28], rbx
 * 00000001C000F567: mov     edx, esi
 * 00000001C000F569: mov     [rsp+68h+var_30], rax
 * 00000001C000F56E: mov     rcx, r15
 * 00000001C000F571: lea     rax, [rsp+68h+arg_28]
 * 00000001C000F579: mov     [rsp+68h+var_38], 8
 * 00000001C000F582: mov     [rsp+68h+var_40], rax
 * 00000001C000F587: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000F58C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F593: nop     dword ptr [rax+rax+00h]
 * 00000001C000F598: lea     r11, [rsp+68h+var_18]
 * 00000001C000F59D: mov     rbx, [r11+20h]
 * 00000001C000F5A1: mov     rbp, [r11+28h]
 * 00000001C000F5A5: mov     rsi, [r11+30h]
 * 00000001C000F5A9: mov     rsp, r11
 * 00000001C000F5AC: pop     r15
 * 00000001C000F5AE: pop     r14
 * 00000001C000F5B0: pop     rdi
 * 00000001C000F5B1: retn
 * 00000001C0015BFC: lea     rcx, [rdi+rdi*4]
 * 00000001C0015C00: add     rcx, rcx
 * 00000001C0015C03: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015C08: jb      loc_1C000F549
 * 00000001C0015C0E: and     [rsp+68h+var_28], 0
 * 00000001C0015C14: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0015C1C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015C23: mov     r9d, ebp
 * 00000001C0015C26: mov     r8, [rsp+68h+arg_20]
 * 00000001C0015C2E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015C33: mov     [rsp+68h+var_30], rbx
 * 00000001C0015C38: mov     [rsp+68h+var_38], rdx
 * 00000001C0015C3D: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0015C45: mov     [rsp+68h+var_40], 8
 * 00000001C0015C4E: mov     [rsp+68h+var_48], rdx
 * 00000001C0015C53: mov     edx, 2Bh ; '+'
 * 00000001C0015C58: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015C5E: nop
 * 00000001C0015C5F: jmp     loc_1C000F549
 */
