/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000F0CC
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0036C10 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000F0CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F0CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F0CC: mov     [rsp+arg_0], rbx
 * 00000001C000F0D1: mov     [rsp+arg_8], rbp
 * 00000001C000F0D6: mov     [rsp+arg_10], rsi
 * 00000001C000F0DB: push    rdi
 * 00000001C000F0DC: push    r13
 * 00000001C000F0DE: push    r14
 * 00000001C000F0E0: sub     rsp, 70h
 * 00000001C000F0E4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F0EB: lea     rdi, aNull_0; "NULL"
 * 00000001C000F0F2: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C000F0F9: lea     r13, asc_1C0025898; "\b"
 * 00000001C000F100: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000F108: xor     ebp, ebp
 * 00000001C000F10A: mov     eax, [r10+2Ch]
 * 00000001C000F10E: lea     r14d, [rbp+8]
 * 00000001C000F112: lea     r9d, [rbp+0Eh]
 * 00000001C000F116: test    al, 1
 * 00000001C000F118: jnz     loc_1C0015B50
 * 00000001C000F11E: test    rbx, rbx
 * 00000001C000F121: jz      loc_1C0015BF3
 * 00000001C000F127: movzx   eax, word ptr [rbx]
 * 00000001C000F12A: test    rbx, rbx
 * 00000001C000F12D: jz      short loc_1C000F13B
 * 00000001C000F12F: cmp     [rbx], bp
 * 00000001C000F132: jz      short loc_1C000F138
 * 00000001C000F134: mov     rdi, [rbx+8]
 * 00000001C000F138: test    rbx, rbx
 * 00000001C000F13B: mov     [rsp+88h+var_20], rbp
 * 00000001C000F140: cmovz   rbx, r13
 * 00000001C000F144: mov     [rsp+88h+var_28], rax
 * 00000001C000F149: mov     edx, 4
 * 00000001C000F14E: mov     [rsp+88h+var_30], rdi
 * 00000001C000F153: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F15B: mov     [rsp+88h+var_38], 2
 * 00000001C000F164: mov     rcx, rsi
 * 00000001C000F167: mov     [rsp+88h+var_40], rbx
 * 00000001C000F16C: mov     [rsp+88h+var_48], r14
 * 00000001C000F171: lea     r8d, [rdx-3]
 * 00000001C000F175: mov     [rsp+88h+var_50], rax
 * 00000001C000F17A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F182: mov     [rsp+88h+var_58], 4
 * 00000001C000F18B: mov     [rsp+88h+var_60], rax
 * 00000001C000F190: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000F196: lea     r9, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C000F19D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F1A4: nop     dword ptr [rax+rax+00h]
 * 00000001C000F1A9: lea     r11, [rsp+88h+var_18]
 * 00000001C000F1AE: mov     rbx, [r11+20h]
 * 00000001C000F1B2: mov     rbp, [r11+28h]
 * 00000001C000F1B6: mov     rsi, [r11+30h]
 * 00000001C000F1BA: mov     rsp, r11
 * 00000001C000F1BD: pop     r14
 * 00000001C000F1BF: pop     r13
 * 00000001C000F1C1: pop     rdi
 * 00000001C000F1C2: retn
 * 00000001C0015B50: cmp     byte ptr [r10+29h], 4
 * 00000001C0015B55: jb      loc_1C000F11E
 * 00000001C0015B5B: test    rbx, rbx
 * 00000001C0015B5E: jz      short loc_1C0015B66
 * 00000001C0015B60: movzx   r8d, word ptr [rbx]
 * 00000001C0015B64: jmp     short loc_1C0015B69
 * 00000001C0015B66: mov     r8, r14
 * 00000001C0015B69: test    rbx, rbx
 * 00000001C0015B6C: jz      short loc_1C0015B79
 * 00000001C0015B6E: cmp     [rbx], bp
 * 00000001C0015B71: jz      short loc_1C0015B79
 * 00000001C0015B73: mov     rdx, [rbx+8]
 * 00000001C0015B77: jmp     short loc_1C0015B7C
 * 00000001C0015B79: mov     rdx, rdi
 * 00000001C0015B7C: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0015B83: test    rbx, rbx
 * 00000001C0015B86: mov     [rsp+88h+var_28], rbp
 * 00000001C0015B8B: mov     rcx, rbx
 * 00000001C0015B8E: mov     [rsp+88h+var_30], r8
 * 00000001C0015B93: cmovz   rcx, r13
 * 00000001C0015B97: mov     [rsp+88h+var_38], rdx
 * 00000001C0015B9C: lea     r8, WPP_190410c961d23cd0121fdca1e32f1e59_Traceguids
 * 00000001C0015BA3: mov     [rsp+88h+var_40], 2
 * 00000001C0015BAC: mov     edx, 2Bh ; '+'
 * 00000001C0015BB1: mov     [rsp+88h+var_48], rcx
 * 00000001C0015BB6: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0015BBE: mov     [rsp+88h+var_50], r14
 * 00000001C0015BC3: mov     [rsp+88h+var_58], rcx
 * 00000001C0015BC8: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0015BD0: mov     [rsp+88h+var_60], 4
 * 00000001C0015BD9: mov     [rsp+88h+var_68], rcx
 * 00000001C0015BDE: mov     rcx, [r10+18h]
 * 00000001C0015BE2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015BE8: mov     r9d, 0Eh
 * 00000001C0015BEE: jmp     loc_1C000F11E
 * 00000001C0015BF3: mov     rax, r14
 * 00000001C0015BF6: jmp     loc_1C000F12A
 */
