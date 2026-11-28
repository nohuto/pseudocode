/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000CA70
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000CA70
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CA70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CA70: mov     [rsp+arg_0], rbx
 * 00000001C000CA75: mov     [rsp+arg_8], rbp
 * 00000001C000CA7A: mov     [rsp+arg_10], rsi
 * 00000001C000CA7F: mov     [rsp+arg_18], rdi
 * 00000001C000CA84: push    r12
 * 00000001C000CA86: push    r14
 * 00000001C000CA88: push    r15
 * 00000001C000CA8A: sub     rsp, 60h
 * 00000001C000CA8E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C000CA95: lea     r12, aNull_0; "NULL"
 * 00000001C000CA9C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000CAA4: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000CAAB: movzx   r14d, r9w
 * 00000001C000CAAF: mov     r15, rcx
 * 00000001C000CAB2: movzx   ebp, dl
 * 00000001C000CAB5: test    dword ptr [r8+2Ch], 100h
 * 00000001C000CABD: lea     esi, [rbx+0Bh]
 * 00000001C000CAC0: jnz     loc_1C0015854
 * 00000001C000CAC6: test    rdi, rdi
 * 00000001C000CAC9: jz      loc_1C000CB67
 * 00000001C000CACF: nop
 * 00000001C000CAD0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000CAD6: lea     rbx, [rbx+1]
 * 00000001C000CADA: jnz     short loc_1C000CAD0
 * 00000001C000CADC: lea     rsi, ds:2[rbx*2]
 * 00000001C000CAE4: mov     [rsp+78h+var_20], 0
 * 00000001C000CAED: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CAF5: mov     [rsp+78h+var_28], 4
 * 00000001C000CAFE: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000CB05: mov     [rsp+78h+var_30], rax
 * 00000001C000CB0A: mov     r8d, 9
 * 00000001C000CB10: mov     [rsp+78h+var_38], rsi
 * 00000001C000CB15: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CB1D: mov     [rsp+78h+var_40], rdi
 * 00000001C000CB22: mov     edx, ebp
 * 00000001C000CB24: mov     [rsp+78h+var_48], 8
 * 00000001C000CB2D: mov     rcx, r15
 * 00000001C000CB30: mov     [rsp+78h+var_50], rax
 * 00000001C000CB35: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000CB3B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CB42: nop     dword ptr [rax+rax+00h]
 * 00000001C000CB47: lea     r11, [rsp+78h+var_18]
 * 00000001C000CB4C: mov     rbx, [r11+20h]
 * 00000001C000CB50: mov     rbp, [r11+28h]
 * 00000001C000CB54: mov     rsi, [r11+30h]
 * 00000001C000CB58: mov     rdi, [r11+38h]
 * 00000001C000CB5C: mov     rsp, r11
 * 00000001C000CB5F: pop     r15
 * 00000001C000CB61: pop     r14
 * 00000001C000CB63: pop     r12
 * 00000001C000CB65: retn
 * 00000001C000CB67: mov     rdi, r12
 * 00000001C000CB6A: jmp     loc_1C000CAE4
 * 00000001C0015854: cmp     [r8+29h], bpl
 * 00000001C0015858: jb      loc_1C000CAC6
 * 00000001C001585E: test    rdi, rdi
 * 00000001C0015861: jz      short loc_1C001587C
 * 00000001C0015863: mov     rax, rbx
 * 00000001C0015866: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C001586C: lea     rax, [rax+1]
 * 00000001C0015870: jnz     short loc_1C0015866
 * 00000001C0015872: lea     rdx, ds:2[rax*2]
 * 00000001C001587A: jmp     short loc_1C001587F
 * 00000001C001587C: mov     rdx, rsi
 * 00000001C001587F: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015886: lea     r8, [rsp+78h+arg_38]
 * 00000001C001588E: mov     [rsp+78h+var_28], 0
 * 00000001C0015897: test    rdi, rdi
 * 00000001C001589A: mov     [rsp+78h+var_30], 4
 * 00000001C00158A3: mov     rcx, rdi
 * 00000001C00158A6: mov     [rsp+78h+var_38], r8
 * 00000001C00158AB: cmovz   rcx, r12
 * 00000001C00158AF: mov     [rsp+78h+var_40], rdx
 * 00000001C00158B4: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00158BB: mov     [rsp+78h+var_48], rcx
 * 00000001C00158C0: mov     r9d, r14d
 * 00000001C00158C3: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00158CB: mov     [rsp+78h+var_50], 8
 * 00000001C00158D4: mov     [rsp+78h+var_58], rcx
 * 00000001C00158D9: mov     edx, 2Bh ; '+'
 * 00000001C00158DE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00158E5: mov     rcx, [rcx+18h]
 * 00000001C00158E9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00158EF: nop
 * 00000001C00158F0: jmp     loc_1C000CAC6
 */
