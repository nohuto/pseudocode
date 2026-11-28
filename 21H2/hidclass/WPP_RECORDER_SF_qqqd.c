/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C001D2C8
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001C508 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C001D2C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D2C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D2C8: mov     r11, rsp
 * 00000001C001D2CB: mov     [r11+8], rbx
 * 00000001C001D2CF: mov     [r11+10h], rdi
 * 00000001C001D2D3: push    r14
 * 00000001C001D2D5: sub     rsp, 70h
 * 00000001C001D2D9: mov     rbx, rcx
 * 00000001C001D2DC: mov     edi, 8
 * 00000001C001D2E1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D2E8: lea     r14d, [rdi+2]
 * 00000001C001D2EC: mov     eax, [rcx+2Ch]
 * 00000001C001D2EF: test    al, 10h
 * 00000001C001D2F1: jz      short loc_1C001D351
 * 00000001C001D2F3: cmp     byte ptr [rcx+29h], 5
 * 00000001C001D2F7: jb      short loc_1C001D351
 * 00000001C001D2F9: and     qword ptr [r11-18h], 0
 * 00000001C001D2FE: lea     rdx, [r11+48h]
 * 00000001C001D302: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001D309: lea     r8, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001D310: mov     rcx, [rcx+18h]
 * 00000001C001D314: mov     qword ptr [r11-20h], 4
 * 00000001C001D31C: mov     [r11-28h], rdx
 * 00000001C001D320: lea     rdx, [r11+40h]
 * 00000001C001D324: mov     [r11-30h], rdi
 * 00000001C001D328: mov     [r11-38h], rdx
 * 00000001C001D32C: lea     rdx, [r11+38h]
 * 00000001C001D330: mov     [r11-40h], rdi
 * 00000001C001D334: mov     [r11-48h], rdx
 * 00000001C001D338: lea     rdx, [r11+30h]
 * 00000001C001D33C: mov     [r11-50h], rdi
 * 00000001C001D340: mov     [r11-58h], rdx
 * 00000001C001D344: lea     edx, [rdi+23h]
 * 00000001C001D347: movzx   r9d, r14w
 * 00000001C001D34B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D351: and     [rsp+78h+var_10], 0
 * 00000001C001D357: lea     rax, [rsp+78h+arg_40]
 * 00000001C001D35F: mov     [rsp+78h+var_18], 4
 * 00000001C001D368: lea     r9, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001D36F: mov     [rsp+78h+var_20], rax
 * 00000001C001D374: mov     edx, 5
 * 00000001C001D379: mov     [rsp+78h+var_28], rdi
 * 00000001C001D37E: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D386: mov     [rsp+78h+var_30], rax
 * 00000001C001D38B: mov     r8d, edx
 * 00000001C001D38E: mov     [rsp+78h+var_38], rdi
 * 00000001C001D393: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D39B: mov     [rsp+78h+var_40], rax
 * 00000001C001D3A0: mov     rcx, rbx
 * 00000001C001D3A3: lea     rax, [rsp+78h+arg_28]
 * 00000001C001D3AB: mov     [rsp+78h+var_48], rdi
 * 00000001C001D3B0: mov     [rsp+78h+var_50], rax
 * 00000001C001D3B5: mov     [rsp+78h+var_58], r14w
 * 00000001C001D3BB: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D3C2: nop     dword ptr [rax+rax+00h]
 * 00000001C001D3C7: lea     r11, [rsp+78h+var_8]
 * 00000001C001D3CC: mov     rbx, [r11+10h]
 * 00000001C001D3D0: mov     rdi, [r11+18h]
 * 00000001C001D3D4: mov     rsp, r11
 * 00000001C001D3D7: pop     r14
 * 00000001C001D3D9: retn
 */
