/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0018C60
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C00366A0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0018C60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018C60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018C60: mov     r11, rsp
 * 00000001C0018C63: mov     [r11+8], rbx
 * 00000001C0018C67: mov     [r11+10h], rsi
 * 00000001C0018C6B: push    rdi
 * 00000001C0018C6C: sub     rsp, 60h
 * 00000001C0018C70: mov     rbx, rcx
 * 00000001C0018C73: mov     esi, 0Eh
 * 00000001C0018C78: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018C7F: lea     edi, [rsi-6]
 * 00000001C0018C82: mov     eax, [rcx+2Ch]
 * 00000001C0018C85: test    dil, al
 * 00000001C0018C88: jz      short loc_1C0018CD8
 * 00000001C0018C8A: cmp     byte ptr [rcx+29h], 3
 * 00000001C0018C8E: jb      short loc_1C0018CD8
 * 00000001C0018C90: and     qword ptr [r11-18h], 0
 * 00000001C0018C95: lea     rdx, [r11+40h]
 * 00000001C0018C99: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0018CA0: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018CA7: mov     rcx, [rcx+18h]
 * 00000001C0018CAB: mov     [r11-20h], rdi
 * 00000001C0018CAF: mov     [r11-28h], rdx
 * 00000001C0018CB3: lea     rdx, [r11+38h]
 * 00000001C0018CB7: mov     [r11-30h], rdi
 * 00000001C0018CBB: mov     [r11-38h], rdx
 * 00000001C0018CBF: lea     rdx, [r11+30h]
 * 00000001C0018CC3: mov     [r11-40h], rdi
 * 00000001C0018CC7: mov     [r11-48h], rdx
 * 00000001C0018CCB: lea     edx, [rsi+1Dh]
 * 00000001C0018CCE: movzx   r9d, si
 * 00000001C0018CD2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018CD8: and     [rsp+68h+var_10], 0
 * 00000001C0018CDE: lea     rax, [rsp+68h+arg_38]
 * 00000001C0018CE6: mov     [rsp+68h+var_18], rdi
 * 00000001C0018CEB: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018CF2: mov     [rsp+68h+var_20], rax
 * 00000001C0018CF7: mov     edx, 3
 * 00000001C0018CFC: mov     [rsp+68h+var_28], rdi
 * 00000001C0018D01: lea     rax, [rsp+68h+arg_30]
 * 00000001C0018D09: mov     [rsp+68h+var_30], rax
 * 00000001C0018D0E: mov     rcx, rbx
 * 00000001C0018D11: lea     rax, [rsp+68h+arg_28]
 * 00000001C0018D19: mov     [rsp+68h+var_38], rdi
 * 00000001C0018D1E: mov     [rsp+68h+var_40], rax
 * 00000001C0018D23: lea     r8d, [rdx+1]
 * 00000001C0018D27: mov     [rsp+68h+var_48], si
 * 00000001C0018D2C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018D33: nop     dword ptr [rax+rax+00h]
 * 00000001C0018D38: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0018D3D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0018D42: add     rsp, 60h
 * 00000001C0018D46: pop     rdi
 * 00000001C0018D47: retn
 */
