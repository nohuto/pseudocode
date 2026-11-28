/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000D450
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000D450
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D450
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D450: mov     rax, rsp
 * 00000001C000D453: mov     [rax+8], rbx
 * 00000001C000D457: mov     [rax+10h], rbp
 * 00000001C000D45B: mov     [rax+18h], rsi
 * 00000001C000D45F: mov     [rax+20h], rdi
 * 00000001C000D463: push    r12
 * 00000001C000D465: push    r13
 * 00000001C000D467: push    r14
 * 00000001C000D469: sub     rsp, 70h
 * 00000001C000D46D: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000D474: lea     r13, aNull_0; "NULL"
 * 00000001C000D47B: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000D483: xor     r14d, r14d
 * 00000001C000D486: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D48A: mov     rbp, rcx
 * 00000001C000D48D: mov     eax, [rdx+2Ch]
 * 00000001C000D490: lea     r8d, [r14+54h]
 * 00000001C000D494: lea     esi, [rdi+0Bh]
 * 00000001C000D497: lea     r12d, [r14+8]
 * 00000001C000D49B: test    al, 2
 * 00000001C000D49D: jnz     loc_1C0015A9C
 * 00000001C000D4A3: test    rbx, rbx
 * 00000001C000D4A6: jz      short loc_1C000D4BD
 * 00000001C000D4A8: inc     rdi
 * 00000001C000D4AB: cmp     [rbx+rdi*2], r14w
 * 00000001C000D4B0: jnz     short loc_1C000D4A8
 * 00000001C000D4B2: lea     rsi, ds:2[rdi*2]
 * 00000001C000D4BA: test    rbx, rbx
 * 00000001C000D4BD: mov     [rsp+88h+var_20], r14
 * 00000001C000D4C2: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D4CA: mov     [rsp+88h+var_28], rsi
 * 00000001C000D4CF: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000D4D6: cmovz   rbx, r13
 * 00000001C000D4DA: mov     edx, 4
 * 00000001C000D4DF: mov     [rsp+88h+var_30], rbx
 * 00000001C000D4E4: mov     rcx, rbp
 * 00000001C000D4E7: mov     [rsp+88h+var_38], 4
 * 00000001C000D4F0: mov     [rsp+88h+var_40], rax
 * 00000001C000D4F5: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D4FD: mov     [rsp+88h+var_48], r12
 * 00000001C000D502: mov     [rsp+88h+var_50], rax
 * 00000001C000D507: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D50F: mov     [rsp+88h+var_58], r12
 * 00000001C000D514: mov     [rsp+88h+var_60], rax
 * 00000001C000D519: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000D51F: lea     r8d, [rdx-2]
 * 00000001C000D523: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D52A: nop     dword ptr [rax+rax+00h]
 * 00000001C000D52F: lea     r11, [rsp+88h+var_18]
 * 00000001C000D534: mov     rbx, [r11+20h]
 * 00000001C000D538: mov     rbp, [r11+28h]
 * 00000001C000D53C: mov     rsi, [r11+30h]
 * 00000001C000D540: mov     rdi, [r11+38h]
 * 00000001C000D544: mov     rsp, r11
 * 00000001C000D547: pop     r14
 * 00000001C000D549: pop     r13
 * 00000001C000D54B: pop     r12
 * 00000001C000D54D: retn
 * 00000001C0015A9C: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015AA0: jb      loc_1C000D4A3
 * 00000001C0015AA6: test    rbx, rbx
 * 00000001C0015AA9: jz      short loc_1C0015AC2
 * 00000001C0015AAB: mov     rax, rdi
 * 00000001C0015AAE: inc     rax
 * 00000001C0015AB1: cmp     [rbx+rax*2], r14w
 * 00000001C0015AB6: jnz     short loc_1C0015AAE
 * 00000001C0015AB8: lea     rcx, ds:2[rax*2]
 * 00000001C0015AC0: jmp     short loc_1C0015AC5
 * 00000001C0015AC2: mov     rcx, rsi
 * 00000001C0015AC5: mov     [rsp+88h+var_28], r14
 * 00000001C0015ACA: test    rbx, rbx
 * 00000001C0015ACD: mov     [rsp+88h+var_30], rcx
 * 00000001C0015AD2: mov     rax, rbx
 * 00000001C0015AD5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015ADC: cmovz   rax, r13
 * 00000001C0015AE0: mov     [rsp+88h+var_38], rax
 * 00000001C0015AE5: mov     edx, 2Bh ; '+'
 * 00000001C0015AEA: mov     [rsp+88h+var_40], 4
 * 00000001C0015AF3: lea     rax, [rsp+88h+arg_38]
 * 00000001C0015AFB: mov     [rsp+88h+var_48], rax
 * 00000001C0015B00: lea     rax, [rsp+88h+arg_30]
 * 00000001C0015B08: mov     rcx, [rcx+18h]
 * 00000001C0015B0C: mov     [rsp+88h+var_50], r12
 * 00000001C0015B11: mov     [rsp+88h+var_58], rax
 * 00000001C0015B16: lea     rax, [rsp+88h+arg_28]
 * 00000001C0015B1E: movzx   r9d, r8w
 * 00000001C0015B22: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0015B29: mov     [rsp+88h+var_60], r12
 * 00000001C0015B2E: mov     [rsp+88h+var_68], rax
 * 00000001C0015B33: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015B3A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015B40: mov     r8d, 54h ; 'T'
 * 00000001C0015B46: jmp     loc_1C000D4A3
 */
