/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C0006670
 * Callers:
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpIrpMajorRead @ 0x1C000BCC0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000F790 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C0021960 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C0006670
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006670
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006670: mov     [rsp+arg_0], rbx
 * 00000001C0006675: mov     [rsp+arg_8], rbp
 * 00000001C000667A: mov     [rsp+arg_10], rsi
 * 00000001C000667F: mov     [rsp+arg_18], rdi
 * 00000001C0006684: push    r15
 * 00000001C0006686: sub     rsp, 70h
 * 00000001C000668A: mov     ebx, r8d
 * 00000001C000668D: mov     r15, rcx
 * 00000001C0006690: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006697: mov     edi, r8d
 * 00000001C000669A: shr     rdi, 10h
 * 00000001C000669E: lea     r11d, [rbx-1]
 * 00000001C00066A2: movzx   ebp, r9w
 * 00000001C00066A6: mov     r8d, r11d
 * 00000001C00066A9: movzx   esi, dl
 * 00000001C00066AC: shr     r8, 5
 * 00000001C00066B0: and     r11d, 1Fh
 * 00000001C00066B4: and     r8d, 7FFh
 * 00000001C00066BB: lea     rax, [rdi+rdi*4]
 * 00000001C00066BF: lea     r10, [r8+rax*4]
 * 00000001C00066C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00066C8: bt      eax, r11d
 * 00000001C00066CC: jb      loc_1C00147EE
 * 00000001C00066D2: mov     r9, [rsp+78h+arg_20]
 * 00000001C00066DA: lea     rax, [rsp+78h+arg_40]
 * 00000001C00066E2: mov     [rsp+78h+var_10], 0
 * 00000001C00066EB: mov     r8d, ebx
 * 00000001C00066EE: mov     [rsp+78h+var_18], 8
 * 00000001C00066F7: mov     edx, esi
 * 00000001C00066F9: mov     [rsp+78h+var_20], rax
 * 00000001C00066FE: mov     rcx, r15
 * 00000001C0006701: mov     [rsp+78h+var_28], 8
 * 00000001C000670A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006712: mov     [rsp+78h+var_30], rax
 * 00000001C0006717: lea     rax, [rsp+78h+arg_30]
 * 00000001C000671F: mov     [rsp+78h+var_38], 4
 * 00000001C0006728: mov     [rsp+78h+var_40], rax
 * 00000001C000672D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0006735: mov     [rsp+78h+var_48], 8
 * 00000001C000673E: mov     [rsp+78h+var_50], rax
 * 00000001C0006743: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0006748: call    cs:__imp_WppAutoLogTrace
 * 00000001C000674F: nop     dword ptr [rax+rax+00h]
 * 00000001C0006754: lea     r11, [rsp+78h+var_8]
 * 00000001C0006759: mov     rbx, [r11+10h]
 * 00000001C000675D: mov     rbp, [r11+18h]
 * 00000001C0006761: mov     rsi, [r11+20h]
 * 00000001C0006765: mov     rdi, [r11+28h]
 * 00000001C0006769: mov     rsp, r11
 * 00000001C000676C: pop     r15
 * 00000001C000676E: retn
 * 00000001C00147EE: lea     rax, [rdi+rdi*4]
 * 00000001C00147F2: shl     rax, 4
 * 00000001C00147F6: add     rcx, rax
 * 00000001C00147F9: cmp     [rcx+29h], sil
 * 00000001C00147FD: jb      loc_1C00066D2
 * 00000001C0014803: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001480A: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0014812: mov     r8, [rsp+78h+arg_20]
 * 00000001C001481A: mov     r9d, ebp
 * 00000001C001481D: mov     rcx, [rcx+18h]
 * 00000001C0014821: mov     [rsp+78h+var_18], 0
 * 00000001C001482A: mov     [rsp+78h+var_20], 8
 * 00000001C0014833: mov     [rsp+78h+var_28], rdx
 * 00000001C0014838: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0014840: mov     [rsp+78h+var_30], 8
 * 00000001C0014849: mov     [rsp+78h+var_38], rdx
 * 00000001C001484E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0014856: mov     [rsp+78h+var_40], 4
 * 00000001C001485F: mov     [rsp+78h+var_48], rdx
 * 00000001C0014864: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001486C: mov     [rsp+78h+var_50], 8
 * 00000001C0014875: mov     [rsp+78h+var_58], rdx
 * 00000001C001487A: mov     edx, 2Bh ; '+'
 * 00000001C001487F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014885: nop
 * 00000001C0014886: jmp     loc_1C00066D2
 */
