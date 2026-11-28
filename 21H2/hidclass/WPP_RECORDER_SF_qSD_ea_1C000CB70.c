/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C000CB70
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C000CB70
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CB70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CB70: mov     [rsp+arg_0], rbx
 * 00000001C000CB75: mov     [rsp+arg_8], rbp
 * 00000001C000CB7A: mov     [rsp+arg_10], rsi
 * 00000001C000CB7F: push    rdi
 * 00000001C000CB80: push    r14
 * 00000001C000CB82: push    r15
 * 00000001C000CB84: sub     rsp, 60h
 * 00000001C000CB88: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000CB8F: lea     r15, aNull_0; "NULL"
 * 00000001C000CB96: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000CB9E: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000CBA5: movzx   ebp, r9w
 * 00000001C000CBA9: mov     r14, rcx
 * 00000001C000CBAC: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000CBB3: lea     esi, [rbx+0Bh]
 * 00000001C000CBB6: jnz     loc_1C00155F8
 * 00000001C000CBBC: test    rdi, rdi
 * 00000001C000CBBF: jz      loc_1C000CC62
 * 00000001C000CBC5: nop     word ptr [rax+rax+00000000h]
 * 00000001C000CBD0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000CBD6: lea     rbx, [rbx+1]
 * 00000001C000CBDA: jnz     short loc_1C000CBD0
 * 00000001C000CBDC: lea     rsi, ds:2[rbx*2]
 * 00000001C000CBE4: mov     [rsp+78h+var_20], 0
 * 00000001C000CBED: lea     rax, [rsp+78h+arg_38]
 * 00000001C000CBF5: mov     [rsp+78h+var_28], 4
 * 00000001C000CBFE: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000CC05: mov     [rsp+78h+var_30], rax
 * 00000001C000CC0A: mov     edx, 4
 * 00000001C000CC0F: mov     [rsp+78h+var_38], rsi
 * 00000001C000CC14: lea     rax, [rsp+78h+arg_28]
 * 00000001C000CC1C: mov     [rsp+78h+var_40], rdi
 * 00000001C000CC21: mov     rcx, r14
 * 00000001C000CC24: mov     [rsp+78h+var_48], 8
 * 00000001C000CC2D: mov     [rsp+78h+var_50], rax
 * 00000001C000CC32: lea     r8d, [rdx+5]
 * 00000001C000CC36: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000CC3B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CC42: nop     dword ptr [rax+rax+00h]
 * 00000001C000CC47: lea     r11, [rsp+78h+var_18]
 * 00000001C000CC4C: mov     rbx, [r11+20h]
 * 00000001C000CC50: mov     rbp, [r11+28h]
 * 00000001C000CC54: mov     rsi, [r11+30h]
 * 00000001C000CC58: mov     rsp, r11
 * 00000001C000CC5B: pop     r15
 * 00000001C000CC5D: pop     r14
 * 00000001C000CC5F: pop     rdi
 * 00000001C000CC60: retn
 * 00000001C000CC62: mov     rdi, r15
 * 00000001C000CC65: jmp     loc_1C000CBE4
 * 00000001C00155F8: cmp     byte ptr [rdx+29h], 4
 * 00000001C00155FC: jb      loc_1C000CBBC
 * 00000001C0015602: test    rdi, rdi
 * 00000001C0015605: jz      short loc_1C0015620
 * 00000001C0015607: mov     rax, rbx
 * 00000001C001560A: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C0015610: lea     rax, [rax+1]
 * 00000001C0015614: jnz     short loc_1C001560A
 * 00000001C0015616: lea     rdx, ds:2[rax*2]
 * 00000001C001561E: jmp     short loc_1C0015623
 * 00000001C0015620: mov     rdx, rsi
 * 00000001C0015623: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001562A: lea     r8, [rsp+78h+arg_38]
 * 00000001C0015632: mov     [rsp+78h+var_28], 0
 * 00000001C001563B: test    rdi, rdi
 * 00000001C001563E: mov     [rsp+78h+var_30], 4
 * 00000001C0015647: mov     rcx, rdi
 * 00000001C001564A: mov     [rsp+78h+var_38], r8
 * 00000001C001564F: cmovz   rcx, r15
 * 00000001C0015653: mov     [rsp+78h+var_40], rdx
 * 00000001C0015658: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001565F: mov     [rsp+78h+var_48], rcx
 * 00000001C0015664: mov     r9d, ebp
 * 00000001C0015667: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001566F: mov     [rsp+78h+var_50], 8
 * 00000001C0015678: mov     [rsp+78h+var_58], rcx
 * 00000001C001567D: mov     edx, 2Bh ; '+'
 * 00000001C0015682: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015689: mov     rcx, [rcx+18h]
 * 00000001C001568D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015693: nop
 * 00000001C0015694: jmp     loc_1C000CBBC
 */
