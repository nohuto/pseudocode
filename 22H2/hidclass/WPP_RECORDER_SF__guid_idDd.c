/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C001B9A0
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C0019F00 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C001B9A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B9A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B9A0: mov     r11, rsp
 * 00000001C001B9A3: mov     [r11+8], rbx
 * 00000001C001B9A7: mov     [r11+10h], rsi
 * 00000001C001B9AB: mov     [r11+18h], rdi
 * 00000001C001B9AF: push    r15
 * 00000001C001B9B1: sub     rsp, 80h
 * 00000001C001B9B8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B9BF: mov     esi, 4
 * 00000001C001B9C4: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001B9CB: mov     rbx, [rsp+88h+arg_28]
 * 00000001C001B9D3: mov     eax, [rcx+2Ch]
 * 00000001C001B9D6: lea     r15d, [rsi+4Dh]
 * 00000001C001B9DA: test    al, 1
 * 00000001C001B9DC: jz      short loc_1C001BA48
 * 00000001C001B9DE: cmp     [rcx+29h], sil
 * 00000001C001B9E2: jb      short loc_1C001BA48
 * 00000001C001B9E4: and     qword ptr [r11-18h], 0
 * 00000001C001B9E9: lea     rdx, [r11+50h]
 * 00000001C001B9ED: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001B9F4: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001B9FB: mov     rcx, [rcx+18h]
 * 00000001C001B9FF: mov     [r11-20h], rsi
 * 00000001C001BA03: mov     [r11-28h], rdx
 * 00000001C001BA07: lea     rdx, [r11+48h]
 * 00000001C001BA0B: mov     [r11-30h], rsi
 * 00000001C001BA0F: mov     [r11-38h], rdx
 * 00000001C001BA13: lea     rdx, [r11+40h]
 * 00000001C001BA17: mov     [r11-40h], rsi
 * 00000001C001BA1B: mov     [r11-48h], rdx
 * 00000001C001BA1F: lea     rdx, [r11+38h]
 * 00000001C001BA23: mov     qword ptr [r11-50h], 8
 * 00000001C001BA2B: mov     [r11-58h], rdx
 * 00000001C001BA2F: lea     edx, [rsi+27h]
 * 00000001C001BA32: mov     qword ptr [r11-60h], 10h
 * 00000001C001BA3A: movzx   r9d, r15w
 * 00000001C001BA3E: mov     [r11-68h], rbx
 * 00000001C001BA42: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BA48: and     [rsp+88h+var_10], 0
 * 00000001C001BA4E: lea     rax, [rsp+88h+arg_48]
 * 00000001C001BA56: mov     [rsp+88h+var_18], rsi
 * 00000001C001BA5B: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BA62: mov     [rsp+88h+var_20], rax
 * 00000001C001BA67: mov     r8d, 1
 * 00000001C001BA6D: mov     [rsp+88h+var_28], rsi
 * 00000001C001BA72: lea     rax, [rsp+88h+arg_40]
 * 00000001C001BA7A: mov     [rsp+88h+var_30], rax
 * 00000001C001BA7F: mov     edx, esi
 * 00000001C001BA81: mov     [rsp+88h+var_38], rsi
 * 00000001C001BA86: lea     rax, [rsp+88h+arg_38]
 * 00000001C001BA8E: mov     [rsp+88h+var_40], rax
 * 00000001C001BA93: mov     rcx, rdi
 * 00000001C001BA96: mov     [rsp+88h+var_48], 8
 * 00000001C001BA9F: lea     rax, [rsp+88h+arg_30]
 * 00000001C001BAA7: mov     [rsp+88h+var_50], rax
 * 00000001C001BAAC: mov     [rsp+88h+var_58], 10h
 * 00000001C001BAB5: mov     [rsp+88h+var_60], rbx
 * 00000001C001BABA: mov     [rsp+88h+var_68], r15w
 * 00000001C001BAC0: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BAC7: nop     dword ptr [rax+rax+00h]
 * 00000001C001BACC: lea     r11, [rsp+88h+var_8]
 * 00000001C001BAD4: mov     rbx, [r11+10h]
 * 00000001C001BAD8: mov     rsi, [r11+18h]
 * 00000001C001BADC: mov     rdi, [r11+20h]
 * 00000001C001BAE0: mov     rsp, r11
 * 00000001C001BAE3: pop     r15
 * 00000001C001BAE5: retn
 */
