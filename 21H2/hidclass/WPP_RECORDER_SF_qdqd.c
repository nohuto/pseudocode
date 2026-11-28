/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C000E860
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpWriteReport @ 0x1C0009F00 (HidpWriteReport.c)
 *     HidpRestrictAccess @ 0x1C000E110 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0015E50 (HidpRemoteWakeComplete.c)
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001F184 (HidpPdoRequestDIrp.c)
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C0035090 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0037AC4 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C00383DC (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00397DC (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C000E860
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E860
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E860: mov     [rsp+arg_0], rbx
 * 00000001C000E865: mov     [rsp+arg_8], rbp
 * 00000001C000E86A: mov     [rsp+arg_10], rsi
 * 00000001C000E86F: mov     [rsp+arg_18], rdi
 * 00000001C000E874: push    r15
 * 00000001C000E876: sub     rsp, 70h
 * 00000001C000E87A: mov     ebx, r8d
 * 00000001C000E87D: mov     r15, rcx
 * 00000001C000E880: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E887: mov     edi, r8d
 * 00000001C000E88A: shr     rdi, 10h
 * 00000001C000E88E: lea     r11d, [rbx-1]
 * 00000001C000E892: movzx   ebp, r9w
 * 00000001C000E896: mov     r8d, r11d
 * 00000001C000E899: movzx   esi, dl
 * 00000001C000E89C: shr     r8, 5
 * 00000001C000E8A0: and     r11d, 1Fh
 * 00000001C000E8A4: and     r8d, 7FFh
 * 00000001C000E8AB: lea     rax, [rdi+rdi*4]
 * 00000001C000E8AF: lea     r10, [r8+rax*4]
 * 00000001C000E8B3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000E8B8: bt      eax, r11d
 * 00000001C000E8BC: jb      loc_1C0015A76
 * 00000001C000E8C2: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E8CA: lea     rax, [rsp+78h+arg_40]
 * 00000001C000E8D2: mov     [rsp+78h+var_10], 0
 * 00000001C000E8DB: mov     r8d, ebx
 * 00000001C000E8DE: mov     [rsp+78h+var_18], 4
 * 00000001C000E8E7: mov     edx, esi
 * 00000001C000E8E9: mov     [rsp+78h+var_20], rax
 * 00000001C000E8EE: mov     rcx, r15
 * 00000001C000E8F1: mov     [rsp+78h+var_28], 8
 * 00000001C000E8FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E902: mov     [rsp+78h+var_30], rax
 * 00000001C000E907: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E90F: mov     [rsp+78h+var_38], 4
 * 00000001C000E918: mov     [rsp+78h+var_40], rax
 * 00000001C000E91D: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E925: mov     [rsp+78h+var_48], 8
 * 00000001C000E92E: mov     [rsp+78h+var_50], rax
 * 00000001C000E933: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E938: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E93F: nop     dword ptr [rax+rax+00h]
 * 00000001C000E944: lea     r11, [rsp+78h+var_8]
 * 00000001C000E949: mov     rbx, [r11+10h]
 * 00000001C000E94D: mov     rbp, [r11+18h]
 * 00000001C000E951: mov     rsi, [r11+20h]
 * 00000001C000E955: mov     rdi, [r11+28h]
 * 00000001C000E959: mov     rsp, r11
 * 00000001C000E95C: pop     r15
 * 00000001C000E95E: retn
 * 00000001C0015A76: lea     rax, [rdi+rdi*4]
 * 00000001C0015A7A: shl     rax, 4
 * 00000001C0015A7E: add     rcx, rax
 * 00000001C0015A81: cmp     [rcx+29h], sil
 * 00000001C0015A85: jb      loc_1C000E8C2
 * 00000001C0015A8B: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015A92: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0015A9A: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015AA2: mov     r9d, ebp
 * 00000001C0015AA5: mov     rcx, [rcx+18h]
 * 00000001C0015AA9: mov     [rsp+78h+var_18], 0
 * 00000001C0015AB2: mov     [rsp+78h+var_20], 4
 * 00000001C0015ABB: mov     [rsp+78h+var_28], rdx
 * 00000001C0015AC0: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015AC8: mov     [rsp+78h+var_30], 8
 * 00000001C0015AD1: mov     [rsp+78h+var_38], rdx
 * 00000001C0015AD6: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015ADE: mov     [rsp+78h+var_40], 4
 * 00000001C0015AE7: mov     [rsp+78h+var_48], rdx
 * 00000001C0015AEC: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015AF4: mov     [rsp+78h+var_50], 8
 * 00000001C0015AFD: mov     [rsp+78h+var_58], rdx
 * 00000001C0015B02: mov     edx, 2Bh ; '+'
 * 00000001C0015B07: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015B0D: nop
 * 00000001C0015B0E: jmp     loc_1C000E8C2
 */
