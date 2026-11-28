/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C001BD90
 * Callers:
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C001BD90
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BD90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BD90: mov     r11, rsp
 * 00000001C001BD93: mov     [r11+8], rbx
 * 00000001C001BD97: mov     [r11+10h], rsi
 * 00000001C001BD9B: mov     [r11+18h], rdi
 * 00000001C001BD9F: mov     [r11+20h], r14
 * 00000001C001BDA3: push    rbp
 * 00000001C001BDA4: lea     rbp, [r11-27h]
 * 00000001C001BDA8: sub     rsp, 90h
 * 00000001C001BDAF: mov     edi, 4
 * 00000001C001BDB4: mov     rbx, rcx
 * 00000001C001BDB7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BDBE: lea     esi, [rdi+4]
 * 00000001C001BDC1: mov     eax, [rcx+2Ch]
 * 00000001C001BDC4: lea     r14d, [rdi+18h]
 * 00000001C001BDC8: test    al, al
 * 00000001C001BDCA: jns     short loc_1C001BE3E
 * 00000001C001BDCC: cmp     [rcx+29h], dil
 * 00000001C001BDD0: jb      short loc_1C001BE3E
 * 00000001C001BDD2: and     qword ptr [r11-18h], 0
 * 00000001C001BDD7: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001BDDB: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001BDE2: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BDE9: mov     rcx, [rcx+18h]
 * 00000001C001BDED: mov     [r11-20h], rsi
 * 00000001C001BDF1: mov     [r11-28h], rdx
 * 00000001C001BDF5: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001BDF9: mov     [r11-30h], rdi
 * 00000001C001BDFD: mov     [r11-38h], rdx
 * 00000001C001BE01: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001BE05: mov     [r11-40h], rdi
 * 00000001C001BE09: mov     [r11-48h], rdx
 * 00000001C001BE0D: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001BE11: mov     [r11-50h], rsi
 * 00000001C001BE15: mov     [r11-58h], rdx
 * 00000001C001BE19: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001BE1D: mov     [r11-60h], rdi
 * 00000001C001BE21: mov     [r11-68h], rdx
 * 00000001C001BE25: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001BE29: mov     [r11-70h], rsi
 * 00000001C001BE2D: mov     [r11-78h], rdx
 * 00000001C001BE31: lea     edx, [rdi+27h]
 * 00000001C001BE34: movzx   r9d, r14w
 * 00000001C001BE38: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BE3E: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001BE47: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001BE4B: mov     [rsp+90h+var_10], rsi
 * 00000001C001BE53: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001BE5A: mov     [rsp+90h+var_18], rax
 * 00000001C001BE5F: mov     r8d, esi
 * 00000001C001BE62: mov     [rsp+90h+var_20], rdi
 * 00000001C001BE67: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001BE6B: mov     [rsp+90h+var_28], rax
 * 00000001C001BE70: mov     edx, edi
 * 00000001C001BE72: mov     [rsp+90h+var_30], rdi
 * 00000001C001BE77: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001BE7B: mov     [rsp+90h+var_38], rax
 * 00000001C001BE80: mov     rcx, rbx
 * 00000001C001BE83: mov     [rsp+90h+var_40], rsi
 * 00000001C001BE88: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001BE8C: mov     [rsp+90h+var_48], rax
 * 00000001C001BE91: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001BE95: mov     [rsp+90h+var_50], rdi
 * 00000001C001BE9A: mov     [rsp+90h+var_58], rax
 * 00000001C001BE9F: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001BEA3: mov     [rsp+90h+var_60], rsi
 * 00000001C001BEA8: mov     [rsp+90h+var_68], rax
 * 00000001C001BEAD: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001BEB3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BEBA: nop     dword ptr [rax+rax+00h]
 * 00000001C001BEBF: lea     r11, [rsp+90h+var_s0]
 * 00000001C001BEC7: mov     rbx, [r11+10h]
 * 00000001C001BECB: mov     rsi, [r11+18h]
 * 00000001C001BECF: mov     rdi, [r11+20h]
 * 00000001C001BED3: mov     r14, [r11+28h]
 * 00000001C001BED7: mov     rsp, r11
 * 00000001C001BEDA: pop     rbp
 * 00000001C001BEDB: retn
 */
