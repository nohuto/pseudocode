/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000E778
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C000BCC0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E110 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0015E50 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C0039440 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000E778
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E778
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E778: mov     [rsp+arg_0], rbx
 * 00000001C000E77D: mov     [rsp+arg_8], rbp
 * 00000001C000E782: mov     [rsp+arg_10], rsi
 * 00000001C000E787: push    rdi
 * 00000001C000E788: push    r14
 * 00000001C000E78A: push    r15
 * 00000001C000E78C: sub     rsp, 60h
 * 00000001C000E790: mov     r14d, r8d
 * 00000001C000E793: mov     r15, rcx
 * 00000001C000E796: mov     edi, r8d
 * 00000001C000E799: shr     rdi, 10h
 * 00000001C000E79D: movzx   esi, dl
 * 00000001C000E7A0: lea     ebx, [r14-1]
 * 00000001C000E7A4: movzx   ebp, r9w
 * 00000001C000E7A8: mov     r10d, ebx
 * 00000001C000E7AB: and     ebx, 1Fh
 * 00000001C000E7AE: shr     r10, 5
 * 00000001C000E7B2: lea     rax, [rdi+rdi*4]
 * 00000001C000E7B6: and     r10d, 7FFh
 * 00000001C000E7BD: mov     edx, ebx
 * 00000001C000E7BF: mov     ebx, 8
 * 00000001C000E7C4: lea     r11, [r10+rax*4]
 * 00000001C000E7C8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000E7CF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000E7D4: bt      eax, edx
 * 00000001C000E7D7: jb      loc_1C00159FC
 * 00000001C000E7DD: and     [rsp+78h+var_20], 0
 * 00000001C000E7E3: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E7EB: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E7F3: mov     r8d, r14d
 * 00000001C000E7F6: mov     [rsp+78h+var_28], rbx
 * 00000001C000E7FB: mov     edx, esi
 * 00000001C000E7FD: mov     [rsp+78h+var_30], rax
 * 00000001C000E802: mov     rcx, r15
 * 00000001C000E805: mov     [rsp+78h+var_38], 4
 * 00000001C000E80E: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E816: mov     [rsp+78h+var_40], rax
 * 00000001C000E81B: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E823: mov     [rsp+78h+var_48], rbx
 * 00000001C000E828: mov     [rsp+78h+var_50], rax
 * 00000001C000E82D: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E832: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E839: nop     dword ptr [rax+rax+00h]
 * 00000001C000E83E: lea     r11, [rsp+78h+var_18]
 * 00000001C000E843: mov     rbx, [r11+20h]
 * 00000001C000E847: mov     rbp, [r11+28h]
 * 00000001C000E84B: mov     rsi, [r11+30h]
 * 00000001C000E84F: mov     rsp, r11
 * 00000001C000E852: pop     r15
 * 00000001C000E854: pop     r14
 * 00000001C000E856: pop     rdi
 * 00000001C000E857: retn
 * 00000001C00159FC: lea     rcx, [rdi+rdi*4]
 * 00000001C0015A00: add     rcx, rcx
 * 00000001C0015A03: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015A08: jb      loc_1C000E7DD
 * 00000001C0015A0E: and     [rsp+78h+var_28], 0
 * 00000001C0015A14: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015A1C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015A23: mov     r9d, ebp
 * 00000001C0015A26: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015A2E: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015A33: mov     [rsp+78h+var_30], rbx
 * 00000001C0015A38: mov     [rsp+78h+var_38], rdx
 * 00000001C0015A3D: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015A45: mov     [rsp+78h+var_40], 4
 * 00000001C0015A4E: mov     [rsp+78h+var_48], rdx
 * 00000001C0015A53: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015A5B: mov     [rsp+78h+var_50], rbx
 * 00000001C0015A60: mov     [rsp+78h+var_58], rdx
 * 00000001C0015A65: mov     edx, 2Bh ; '+'
 * 00000001C0015A6A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015A70: nop
 * 00000001C0015A71: jmp     loc_1C000E7DD
 */
