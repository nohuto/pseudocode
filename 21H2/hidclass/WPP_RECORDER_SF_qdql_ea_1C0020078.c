/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0020078
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001F820 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0020078
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020078
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020078: mov     r11, rsp
 * 00000001C002007B: mov     [r11+8], rbx
 * 00000001C002007F: mov     [r11+10h], rbp
 * 00000001C0020083: mov     [r11+18h], rsi
 * 00000001C0020087: push    rdi
 * 00000001C0020088: sub     rsp, 70h
 * 00000001C002008C: mov     ebp, 45h ; 'E'
 * 00000001C0020091: mov     rbx, rcx
 * 00000001C0020094: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002009B: lea     edi, [rbp-3Dh]
 * 00000001C002009E: mov     eax, [rcx+2Ch]
 * 00000001C00200A1: lea     esi, [rbp-41h]
 * 00000001C00200A4: test    dil, al
 * 00000001C00200A7: jz      short loc_1C0020103
 * 00000001C00200A9: cmp     byte ptr [rcx+29h], 2
 * 00000001C00200AD: jb      short loc_1C0020103
 * 00000001C00200AF: and     qword ptr [r11-18h], 0
 * 00000001C00200B4: lea     rdx, [r11+48h]
 * 00000001C00200B8: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00200BF: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00200C6: mov     rcx, [rcx+18h]
 * 00000001C00200CA: mov     [r11-20h], rsi
 * 00000001C00200CE: mov     [r11-28h], rdx
 * 00000001C00200D2: lea     rdx, [r11+40h]
 * 00000001C00200D6: mov     [r11-30h], rdi
 * 00000001C00200DA: mov     [r11-38h], rdx
 * 00000001C00200DE: lea     rdx, [r11+38h]
 * 00000001C00200E2: mov     [r11-40h], rsi
 * 00000001C00200E6: mov     [r11-48h], rdx
 * 00000001C00200EA: lea     rdx, [r11+30h]
 * 00000001C00200EE: mov     [r11-50h], rdi
 * 00000001C00200F2: mov     [r11-58h], rdx
 * 00000001C00200F6: lea     edx, [rbp-1Ah]
 * 00000001C00200F9: movzx   r9d, bp
 * 00000001C00200FD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020103: and     [rsp+78h+var_10], 0
 * 00000001C0020109: lea     rax, [rsp+78h+arg_40]
 * 00000001C0020111: mov     [rsp+78h+var_18], rsi
 * 00000001C0020116: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C002011D: mov     [rsp+78h+var_20], rax
 * 00000001C0020122: mov     r8d, esi
 * 00000001C0020125: mov     [rsp+78h+var_28], rdi
 * 00000001C002012A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0020132: mov     [rsp+78h+var_30], rax
 * 00000001C0020137: mov     edx, 2
 * 00000001C002013C: mov     [rsp+78h+var_38], rsi
 * 00000001C0020141: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020149: mov     [rsp+78h+var_40], rax
 * 00000001C002014E: mov     rcx, rbx
 * 00000001C0020151: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020159: mov     [rsp+78h+var_48], rdi
 * 00000001C002015E: mov     [rsp+78h+var_50], rax
 * 00000001C0020163: mov     [rsp+78h+var_58], bp
 * 00000001C0020168: call    cs:__imp_WppAutoLogTrace
 * 00000001C002016F: nop     dword ptr [rax+rax+00h]
 * 00000001C0020174: lea     r11, [rsp+78h+var_8]
 * 00000001C0020179: mov     rbx, [r11+10h]
 * 00000001C002017D: mov     rbp, [r11+18h]
 * 00000001C0020181: mov     rsi, [r11+20h]
 * 00000001C0020185: mov     rsp, r11
 * 00000001C0020188: pop     rdi
 * 00000001C0020189: retn
 */
