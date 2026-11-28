/*
 * XREFs of WPP_RECORDER_SF_qdqdLd @ 0x1C001BC30
 * Callers:
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLd @ 0x1C001BC30
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BC30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BC30: mov     r11, rsp
 * 00000001C001BC33: mov     [r11+8], rbx
 * 00000001C001BC37: mov     [r11+10h], rsi
 * 00000001C001BC3B: mov     [r11+18h], rdi
 * 00000001C001BC3F: mov     [r11+20h], r14
 * 00000001C001BC43: push    rbp
 * 00000001C001BC44: lea     rbp, [r11-27h]
 * 00000001C001BC48: sub     rsp, 0A0h
 * 00000001C001BC4F: mov     edi, 4
 * 00000001C001BC54: mov     [rbp+1Fh+var_10], 0C000000Dh
 * 00000001C001BC5B: mov     rbx, rcx
 * 00000001C001BC5E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BC65: lea     esi, [rdi+4]
 * 00000001C001BC68: mov     eax, [rcx+2Ch]
 * 00000001C001BC6B: lea     r14d, [rdi+16h]
 * 00000001C001BC6F: test    al, al
 * 00000001C001BC71: jns     short loc_1C001BCE6
 * 00000001C001BC73: cmp     byte ptr [rcx+29h], 3
 * 00000001C001BC77: jb      short loc_1C001BCE6
 * 00000001C001BC79: and     qword ptr [r11-28h], 0
 * 00000001C001BC7E: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C001BC82: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001BC89: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BC90: mov     rcx, [rcx+18h]
 * 00000001C001BC94: mov     [r11-30h], rdi
 * 00000001C001BC98: mov     [r11-38h], rdx
 * 00000001C001BC9C: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001BCA0: mov     [r11-40h], rdi
 * 00000001C001BCA4: mov     [r11-48h], rdx
 * 00000001C001BCA8: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001BCAC: mov     [r11-50h], rdi
 * 00000001C001BCB0: mov     [r11-58h], rdx
 * 00000001C001BCB4: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001BCB8: mov     [r11-60h], rsi
 * 00000001C001BCBC: mov     [r11-68h], rdx
 * 00000001C001BCC0: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001BCC4: mov     [r11-70h], rdi
 * 00000001C001BCC8: mov     [r11-78h], rdx
 * 00000001C001BCCC: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001BCD0: mov     [r11-80h], rsi
 * 00000001C001BCD4: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001BCD9: lea     edx, [rdi+27h]
 * 00000001C001BCDC: movzx   r9d, r14w
 * 00000001C001BCE0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BCE6: and     [rsp+0A0h+var_18], 0
 * 00000001C001BCEF: lea     rax, [rbp+1Fh+var_10]
 * 00000001C001BCF3: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001BCFB: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BD02: mov     [rsp+0A0h+var_28], rax
 * 00000001C001BD07: mov     r8d, esi
 * 00000001C001BD0A: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001BD0F: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001BD13: mov     [rsp+0A0h+var_38], rax
 * 00000001C001BD18: mov     edx, 3
 * 00000001C001BD1D: mov     [rsp+0A0h+var_40], rdi
 * 00000001C001BD22: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001BD26: mov     [rsp+0A0h+var_48], rax
 * 00000001C001BD2B: mov     rcx, rbx
 * 00000001C001BD2E: mov     [rsp+0A0h+var_50], rsi
 * 00000001C001BD33: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001BD37: mov     [rsp+0A0h+var_58], rax
 * 00000001C001BD3C: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001BD40: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001BD45: mov     [rsp+0A0h+var_68], rax
 * 00000001C001BD4A: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001BD4E: mov     [rsp+0A0h+var_70], rsi
 * 00000001C001BD53: mov     [rsp+0A0h+var_78], rax
 * 00000001C001BD58: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001BD5E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BD65: nop     dword ptr [rax+rax+00h]
 * 00000001C001BD6A: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001BD72: mov     rbx, [r11+10h]
 * 00000001C001BD76: mov     rsi, [r11+18h]
 * 00000001C001BD7A: mov     rdi, [r11+20h]
 * 00000001C001BD7E: mov     r14, [r11+28h]
 * 00000001C001BD82: mov     rsp, r11
 * 00000001C001BD85: pop     rbp
 * 00000001C001BD86: retn
 */
