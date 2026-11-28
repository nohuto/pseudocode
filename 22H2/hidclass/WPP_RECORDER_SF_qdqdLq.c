/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C001C268
 * Callers:
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C001C268
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C268
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C268: mov     r11, rsp
 * 00000001C001C26B: mov     [r11+8], rbx
 * 00000001C001C26F: mov     [r11+10h], rsi
 * 00000001C001C273: mov     [r11+18h], rdi
 * 00000001C001C277: mov     [r11+20h], r14
 * 00000001C001C27B: push    rbp
 * 00000001C001C27C: lea     rbp, [r11-27h]
 * 00000001C001C280: sub     rsp, 90h
 * 00000001C001C287: mov     edi, 4
 * 00000001C001C28C: mov     rbx, rcx
 * 00000001C001C28F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C296: lea     esi, [rdi+4]
 * 00000001C001C299: mov     eax, [rcx+2Ch]
 * 00000001C001C29C: lea     r14d, [rdi+18h]
 * 00000001C001C2A0: test    al, al
 * 00000001C001C2A2: jns     short loc_1C001C316
 * 00000001C001C2A4: cmp     [rcx+29h], dil
 * 00000001C001C2A8: jb      short loc_1C001C316
 * 00000001C001C2AA: and     qword ptr [r11-18h], 0
 * 00000001C001C2AF: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001C2B3: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001C2BA: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C2C1: mov     rcx, [rcx+18h]
 * 00000001C001C2C5: mov     [r11-20h], rsi
 * 00000001C001C2C9: mov     [r11-28h], rdx
 * 00000001C001C2CD: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001C2D1: mov     [r11-30h], rdi
 * 00000001C001C2D5: mov     [r11-38h], rdx
 * 00000001C001C2D9: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001C2DD: mov     [r11-40h], rdi
 * 00000001C001C2E1: mov     [r11-48h], rdx
 * 00000001C001C2E5: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001C2E9: mov     [r11-50h], rsi
 * 00000001C001C2ED: mov     [r11-58h], rdx
 * 00000001C001C2F1: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001C2F5: mov     [r11-60h], rdi
 * 00000001C001C2F9: mov     [r11-68h], rdx
 * 00000001C001C2FD: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001C301: mov     [r11-70h], rsi
 * 00000001C001C305: mov     [r11-78h], rdx
 * 00000001C001C309: lea     edx, [rdi+27h]
 * 00000001C001C30C: movzx   r9d, r14w
 * 00000001C001C310: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C316: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001C31F: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001C323: mov     [rsp+90h+var_10], rsi
 * 00000001C001C32B: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C332: mov     [rsp+90h+var_18], rax
 * 00000001C001C337: mov     r8d, esi
 * 00000001C001C33A: mov     [rsp+90h+var_20], rdi
 * 00000001C001C33F: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001C343: mov     [rsp+90h+var_28], rax
 * 00000001C001C348: mov     edx, edi
 * 00000001C001C34A: mov     [rsp+90h+var_30], rdi
 * 00000001C001C34F: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001C353: mov     [rsp+90h+var_38], rax
 * 00000001C001C358: mov     rcx, rbx
 * 00000001C001C35B: mov     [rsp+90h+var_40], rsi
 * 00000001C001C360: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001C364: mov     [rsp+90h+var_48], rax
 * 00000001C001C369: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001C36D: mov     [rsp+90h+var_50], rdi
 * 00000001C001C372: mov     [rsp+90h+var_58], rax
 * 00000001C001C377: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001C37B: mov     [rsp+90h+var_60], rsi
 * 00000001C001C380: mov     [rsp+90h+var_68], rax
 * 00000001C001C385: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001C38B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C392: nop     dword ptr [rax+rax+00h]
 * 00000001C001C397: lea     r11, [rsp+90h+var_s0]
 * 00000001C001C39F: mov     rbx, [r11+10h]
 * 00000001C001C3A3: mov     rsi, [r11+18h]
 * 00000001C001C3A7: mov     rdi, [r11+20h]
 * 00000001C001C3AB: mov     r14, [r11+28h]
 * 00000001C001C3AF: mov     rsp, r11
 * 00000001C001C3B2: pop     rbp
 * 00000001C001C3B3: retn
 */
