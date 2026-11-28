/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C0009760
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F80 (HidpFdoPowerCompletion.c)
 *     HidpSubmitInterruptRead @ 0x1C00091B0 (HidpSubmitInterruptRead.c)
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 *     HidpQueryDeviceRelations @ 0x1C00334D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C0009760
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009760: mov     [rsp+arg_0], rbx
 * 00000001C0009765: mov     [rsp+arg_8], rbp
 * 00000001C000976A: mov     [rsp+arg_10], rsi
 * 00000001C000976F: mov     [rsp+arg_18], rdi
 * 00000001C0009774: push    r15
 * 00000001C0009776: sub     rsp, 70h
 * 00000001C000977A: mov     ebx, r8d
 * 00000001C000977D: mov     r15, rcx
 * 00000001C0009780: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009787: mov     edi, r8d
 * 00000001C000978A: shr     rdi, 10h
 * 00000001C000978E: lea     r11d, [rbx-1]
 * 00000001C0009792: movzx   ebp, r9w
 * 00000001C0009796: mov     r8d, r11d
 * 00000001C0009799: movzx   esi, dl
 * 00000001C000979C: shr     r8, 5
 * 00000001C00097A0: and     r11d, 1Fh
 * 00000001C00097A4: and     r8d, 7FFh
 * 00000001C00097AB: lea     rax, [rdi+rdi*4]
 * 00000001C00097AF: lea     r10, [r8+rax*4]
 * 00000001C00097B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00097B8: bt      eax, r11d
 * 00000001C00097BC: jb      loc_1C00154FA
 * 00000001C00097C2: mov     r9, [rsp+78h+arg_20]
 * 00000001C00097CA: lea     rax, [rsp+78h+arg_40]
 * 00000001C00097D2: mov     [rsp+78h+var_10], 0
 * 00000001C00097DB: mov     r8d, ebx
 * 00000001C00097DE: mov     [rsp+78h+var_18], 4
 * 00000001C00097E7: mov     edx, esi
 * 00000001C00097E9: mov     [rsp+78h+var_20], rax
 * 00000001C00097EE: mov     rcx, r15
 * 00000001C00097F1: mov     [rsp+78h+var_28], 1
 * 00000001C00097FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C0009802: mov     [rsp+78h+var_30], rax
 * 00000001C0009807: lea     rax, [rsp+78h+arg_30]
 * 00000001C000980F: mov     [rsp+78h+var_38], 8
 * 00000001C0009818: mov     [rsp+78h+var_40], rax
 * 00000001C000981D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0009825: mov     [rsp+78h+var_48], 8
 * 00000001C000982E: mov     [rsp+78h+var_50], rax
 * 00000001C0009833: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0009838: call    cs:__imp_WppAutoLogTrace
 * 00000001C000983F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009844: lea     r11, [rsp+78h+var_8]
 * 00000001C0009849: mov     rbx, [r11+10h]
 * 00000001C000984D: mov     rbp, [r11+18h]
 * 00000001C0009851: mov     rsi, [r11+20h]
 * 00000001C0009855: mov     rdi, [r11+28h]
 * 00000001C0009859: mov     rsp, r11
 * 00000001C000985C: pop     r15
 * 00000001C000985E: retn
 * 00000001C00154FA: lea     rax, [rdi+rdi*4]
 * 00000001C00154FE: shl     rax, 4
 * 00000001C0015502: add     rcx, rax
 * 00000001C0015505: cmp     [rcx+29h], sil
 * 00000001C0015509: jb      loc_1C00097C2
 * 00000001C001550F: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015516: lea     rdx, [rsp+78h+arg_40]
 * 00000001C001551E: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015526: mov     r9d, ebp
 * 00000001C0015529: mov     rcx, [rcx+18h]
 * 00000001C001552D: mov     [rsp+78h+var_18], 0
 * 00000001C0015536: mov     [rsp+78h+var_20], 4
 * 00000001C001553F: mov     [rsp+78h+var_28], rdx
 * 00000001C0015544: lea     rdx, [rsp+78h+arg_38]
 * 00000001C001554C: mov     [rsp+78h+var_30], 1
 * 00000001C0015555: mov     [rsp+78h+var_38], rdx
 * 00000001C001555A: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015562: mov     [rsp+78h+var_40], 8
 * 00000001C001556B: mov     [rsp+78h+var_48], rdx
 * 00000001C0015570: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015578: mov     [rsp+78h+var_50], 8
 * 00000001C0015581: mov     [rsp+78h+var_58], rdx
 * 00000001C0015586: mov     edx, 2Bh ; '+'
 * 00000001C001558B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015591: nop
 * 00000001C0015592: jmp     loc_1C00097C2
 */
