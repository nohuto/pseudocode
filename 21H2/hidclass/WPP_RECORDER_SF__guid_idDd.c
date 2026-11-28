/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C001B4C8
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C0019A10 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C001B4C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B4C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B4C8: mov     r11, rsp
 * 00000001C001B4CB: mov     [r11+8], rbx
 * 00000001C001B4CF: mov     [r11+10h], rsi
 * 00000001C001B4D3: mov     [r11+18h], rdi
 * 00000001C001B4D7: push    r15
 * 00000001C001B4D9: sub     rsp, 80h
 * 00000001C001B4E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B4E7: mov     esi, 4
 * 00000001C001B4EC: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001B4F3: mov     rbx, [rsp+88h+arg_28]
 * 00000001C001B4FB: mov     eax, [rcx+2Ch]
 * 00000001C001B4FE: lea     r15d, [rsi+4Dh]
 * 00000001C001B502: test    al, 1
 * 00000001C001B504: jz      short loc_1C001B570
 * 00000001C001B506: cmp     [rcx+29h], sil
 * 00000001C001B50A: jb      short loc_1C001B570
 * 00000001C001B50C: and     qword ptr [r11-18h], 0
 * 00000001C001B511: lea     rdx, [r11+50h]
 * 00000001C001B515: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001B51C: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B523: mov     rcx, [rcx+18h]
 * 00000001C001B527: mov     [r11-20h], rsi
 * 00000001C001B52B: mov     [r11-28h], rdx
 * 00000001C001B52F: lea     rdx, [r11+48h]
 * 00000001C001B533: mov     [r11-30h], rsi
 * 00000001C001B537: mov     [r11-38h], rdx
 * 00000001C001B53B: lea     rdx, [r11+40h]
 * 00000001C001B53F: mov     [r11-40h], rsi
 * 00000001C001B543: mov     [r11-48h], rdx
 * 00000001C001B547: lea     rdx, [r11+38h]
 * 00000001C001B54B: mov     qword ptr [r11-50h], 8
 * 00000001C001B553: mov     [r11-58h], rdx
 * 00000001C001B557: lea     edx, [rsi+27h]
 * 00000001C001B55A: mov     qword ptr [r11-60h], 10h
 * 00000001C001B562: movzx   r9d, r15w
 * 00000001C001B566: mov     [r11-68h], rbx
 * 00000001C001B56A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B570: and     [rsp+88h+var_10], 0
 * 00000001C001B576: lea     rax, [rsp+88h+arg_48]
 * 00000001C001B57E: mov     [rsp+88h+var_18], rsi
 * 00000001C001B583: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001B58A: mov     [rsp+88h+var_20], rax
 * 00000001C001B58F: mov     r8d, 1
 * 00000001C001B595: mov     [rsp+88h+var_28], rsi
 * 00000001C001B59A: lea     rax, [rsp+88h+arg_40]
 * 00000001C001B5A2: mov     [rsp+88h+var_30], rax
 * 00000001C001B5A7: mov     edx, esi
 * 00000001C001B5A9: mov     [rsp+88h+var_38], rsi
 * 00000001C001B5AE: lea     rax, [rsp+88h+arg_38]
 * 00000001C001B5B6: mov     [rsp+88h+var_40], rax
 * 00000001C001B5BB: mov     rcx, rdi
 * 00000001C001B5BE: mov     [rsp+88h+var_48], 8
 * 00000001C001B5C7: lea     rax, [rsp+88h+arg_30]
 * 00000001C001B5CF: mov     [rsp+88h+var_50], rax
 * 00000001C001B5D4: mov     [rsp+88h+var_58], 10h
 * 00000001C001B5DD: mov     [rsp+88h+var_60], rbx
 * 00000001C001B5E2: mov     [rsp+88h+var_68], r15w
 * 00000001C001B5E8: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B5EF: nop     dword ptr [rax+rax+00h]
 * 00000001C001B5F4: lea     r11, [rsp+88h+var_8]
 * 00000001C001B5FC: mov     rbx, [r11+10h]
 * 00000001C001B600: mov     rsi, [r11+18h]
 * 00000001C001B604: mov     rdi, [r11+20h]
 * 00000001C001B608: mov     rsp, r11
 * 00000001C001B60B: pop     r15
 * 00000001C001B60D: retn
 */
