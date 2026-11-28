/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0018740
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0018740
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018740
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018740: mov     r11, rsp
 * 00000001C0018743: mov     [r11+8], rbx
 * 00000001C0018747: mov     [r11+10h], rsi
 * 00000001C001874B: mov     [r11+18h], rdi
 * 00000001C001874F: push    rbp
 * 00000001C0018750: lea     rbp, [r11-27h]
 * 00000001C0018754: sub     rsp, 90h
 * 00000001C001875B: mov     rdi, rcx
 * 00000001C001875E: movzx   ebx, r9w
 * 00000001C0018762: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018769: mov     esi, 8
 * 00000001C001876E: mov     eax, [rcx+2Ch]
 * 00000001C0018771: test    sil, al
 * 00000001C0018774: jz      short loc_1C00187EB
 * 00000001C0018776: cmp     byte ptr [rcx+29h], 3
 * 00000001C001877A: jb      short loc_1C00187EB
 * 00000001C001877C: and     qword ptr [r11-18h], 0
 * 00000001C0018781: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0018785: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001878C: lea     r8, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018793: mov     rcx, [rcx+18h]
 * 00000001C0018797: mov     r9d, ebx
 * 00000001C001879A: mov     [r11-20h], rsi
 * 00000001C001879E: mov     [r11-28h], rdx
 * 00000001C00187A2: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00187A6: mov     [r11-30h], rsi
 * 00000001C00187AA: mov     [r11-38h], rdx
 * 00000001C00187AE: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00187B2: mov     [r11-40h], rsi
 * 00000001C00187B6: mov     [r11-48h], rdx
 * 00000001C00187BA: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00187BE: mov     [r11-50h], rsi
 * 00000001C00187C2: mov     [r11-58h], rdx
 * 00000001C00187C6: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00187CA: mov     qword ptr [r11-60h], 4
 * 00000001C00187D2: mov     [r11-68h], rdx
 * 00000001C00187D6: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00187DA: mov     [r11-70h], rsi
 * 00000001C00187DE: mov     [r11-78h], rdx
 * 00000001C00187E2: lea     edx, [rsi+23h]
 * 00000001C00187E5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00187EB: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00187F4: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00187F8: mov     [rsp+90h+var_10], rsi
 * 00000001C0018800: lea     r9, WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids
 * 00000001C0018807: mov     [rsp+90h+var_18], rax
 * 00000001C001880C: mov     edx, 3
 * 00000001C0018811: mov     [rsp+90h+var_20], rsi
 * 00000001C0018816: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001881A: mov     [rsp+90h+var_28], rax
 * 00000001C001881F: mov     rcx, rdi
 * 00000001C0018822: mov     [rsp+90h+var_30], rsi
 * 00000001C0018827: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001882B: mov     [rsp+90h+var_38], rax
 * 00000001C0018830: lea     r8d, [rdx+1]
 * 00000001C0018834: mov     [rsp+90h+var_40], rsi
 * 00000001C0018839: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001883D: mov     [rsp+90h+var_48], rax
 * 00000001C0018842: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0018846: mov     [rsp+90h+var_50], 4
 * 00000001C001884F: mov     [rsp+90h+var_58], rax
 * 00000001C0018854: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0018858: mov     [rsp+90h+var_60], rsi
 * 00000001C001885D: mov     [rsp+90h+var_68], rax
 * 00000001C0018862: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0018867: call    cs:__imp_WppAutoLogTrace
 * 00000001C001886E: nop     dword ptr [rax+rax+00h]
 * 00000001C0018873: lea     r11, [rsp+90h+var_s0]
 * 00000001C001887B: mov     rbx, [r11+10h]
 * 00000001C001887F: mov     rsi, [r11+18h]
 * 00000001C0018883: mov     rdi, [r11+20h]
 * 00000001C0018887: mov     rsp, r11
 * 00000001C001888A: pop     rbp
 * 00000001C001888B: retn
 */
