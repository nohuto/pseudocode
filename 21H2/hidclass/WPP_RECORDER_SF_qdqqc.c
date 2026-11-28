/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0018110
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00172BC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C001D3E4 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0018110
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018110
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018110: mov     r11, rsp
 * 00000001C0018113: mov     [r11+8], rbx
 * 00000001C0018117: mov     [r11+10h], rbp
 * 00000001C001811B: mov     [r11+18h], rsi
 * 00000001C001811F: push    rdi
 * 00000001C0018120: sub     rsp, 80h
 * 00000001C0018127: mov     rsi, rcx
 * 00000001C001812A: movzx   edi, r9w
 * 00000001C001812E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018135: mov     ebp, 8
 * 00000001C001813A: movzx   ebx, dl
 * 00000001C001813D: mov     eax, [rcx+2Ch]
 * 00000001C0018140: test    bpl, al
 * 00000001C0018143: jz      short loc_1C00181B2
 * 00000001C0018145: cmp     [rcx+29h], bl
 * 00000001C0018148: jb      short loc_1C00181B2
 * 00000001C001814A: and     qword ptr [r11-18h], 0
 * 00000001C001814F: lea     rdx, [r11+50h]
 * 00000001C0018153: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001815A: mov     r9d, edi
 * 00000001C001815D: mov     r8, [rsp+88h+arg_20]
 * 00000001C0018165: mov     rcx, [rcx+18h]
 * 00000001C0018169: mov     qword ptr [r11-20h], 1
 * 00000001C0018171: mov     [r11-28h], rdx
 * 00000001C0018175: lea     rdx, [r11+48h]
 * 00000001C0018179: mov     [r11-30h], rbp
 * 00000001C001817D: mov     [r11-38h], rdx
 * 00000001C0018181: lea     rdx, [r11+40h]
 * 00000001C0018185: mov     [r11-40h], rbp
 * 00000001C0018189: mov     [r11-48h], rdx
 * 00000001C001818D: lea     rdx, [r11+38h]
 * 00000001C0018191: mov     qword ptr [r11-50h], 4
 * 00000001C0018199: mov     [r11-58h], rdx
 * 00000001C001819D: lea     rdx, [r11+30h]
 * 00000001C00181A1: mov     [r11-60h], rbp
 * 00000001C00181A5: mov     [r11-68h], rdx
 * 00000001C00181A9: lea     edx, [rbp+23h]
 * 00000001C00181AC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00181B2: and     [rsp+88h+var_10], 0
 * 00000001C00181B8: lea     rax, [rsp+88h+arg_48]
 * 00000001C00181C0: mov     r9, [rsp+88h+arg_20]
 * 00000001C00181C8: mov     r8d, 4
 * 00000001C00181CE: mov     [rsp+88h+var_18], 1
 * 00000001C00181D7: mov     edx, ebx
 * 00000001C00181D9: mov     [rsp+88h+var_20], rax
 * 00000001C00181DE: mov     rcx, rsi
 * 00000001C00181E1: mov     [rsp+88h+var_28], rbp
 * 00000001C00181E6: lea     rax, [rsp+88h+arg_40]
 * 00000001C00181EE: mov     [rsp+88h+var_30], rax
 * 00000001C00181F3: lea     rax, [rsp+88h+arg_38]
 * 00000001C00181FB: mov     [rsp+88h+var_38], rbp
 * 00000001C0018200: mov     [rsp+88h+var_40], rax
 * 00000001C0018205: lea     rax, [rsp+88h+arg_30]
 * 00000001C001820D: mov     [rsp+88h+var_48], 4
 * 00000001C0018216: mov     [rsp+88h+var_50], rax
 * 00000001C001821B: lea     rax, [rsp+88h+arg_28]
 * 00000001C0018223: mov     [rsp+88h+var_58], rbp
 * 00000001C0018228: mov     [rsp+88h+var_60], rax
 * 00000001C001822D: mov     [rsp+88h+var_68], di
 * 00000001C0018232: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018239: nop     dword ptr [rax+rax+00h]
 * 00000001C001823E: lea     r11, [rsp+88h+var_8]
 * 00000001C0018246: mov     rbx, [r11+10h]
 * 00000001C001824A: mov     rbp, [r11+18h]
 * 00000001C001824E: mov     rsi, [r11+20h]
 * 00000001C0018252: mov     rsp, r11
 * 00000001C0018255: pop     rdi
 * 00000001C0018256: retn
 */
