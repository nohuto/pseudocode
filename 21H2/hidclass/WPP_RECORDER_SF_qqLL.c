/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C0020390
 * Callers:
 *     HIDSM_LogUnhandledEvent @ 0x1C0020194 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C0020390
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020390
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020390: mov     r11, rsp
 * 00000001C0020393: mov     [r11+8], rbx
 * 00000001C0020397: mov     [r11+10h], rbp
 * 00000001C002039B: mov     [r11+18h], rsi
 * 00000001C002039F: push    rdi
 * 00000001C00203A0: sub     rsp, 70h
 * 00000001C00203A4: mov     ebp, 0Ah
 * 00000001C00203A9: mov     rbx, rcx
 * 00000001C00203AC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00203B3: lea     edi, [rbp-6]
 * 00000001C00203B6: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00203BD: lea     esi, [rbp-2]
 * 00000001C00203C0: jz      short loc_1C002041C
 * 00000001C00203C2: cmp     byte ptr [rcx+29h], 2
 * 00000001C00203C6: jb      short loc_1C002041C
 * 00000001C00203C8: and     qword ptr [r11-18h], 0
 * 00000001C00203CD: lea     rdx, [r11+48h]
 * 00000001C00203D1: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00203D8: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C00203DF: mov     rcx, [rcx+18h]
 * 00000001C00203E3: mov     [r11-20h], rdi
 * 00000001C00203E7: mov     [r11-28h], rdx
 * 00000001C00203EB: lea     rdx, [r11+40h]
 * 00000001C00203EF: mov     [r11-30h], rdi
 * 00000001C00203F3: mov     [r11-38h], rdx
 * 00000001C00203F7: lea     rdx, [r11+38h]
 * 00000001C00203FB: mov     [r11-40h], rsi
 * 00000001C00203FF: mov     [r11-48h], rdx
 * 00000001C0020403: lea     rdx, [r11+30h]
 * 00000001C0020407: mov     [r11-50h], rsi
 * 00000001C002040B: mov     [r11-58h], rdx
 * 00000001C002040F: lea     edx, [rbp+21h]
 * 00000001C0020412: movzx   r9d, bp
 * 00000001C0020416: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002041C: and     [rsp+78h+var_10], 0
 * 00000001C0020422: lea     rax, [rsp+78h+arg_40]
 * 00000001C002042A: mov     [rsp+78h+var_18], rdi
 * 00000001C002042F: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C0020436: mov     [rsp+78h+var_20], rax
 * 00000001C002043B: mov     edx, 2
 * 00000001C0020440: mov     [rsp+78h+var_28], rdi
 * 00000001C0020445: lea     rax, [rsp+78h+arg_38]
 * 00000001C002044D: mov     [rsp+78h+var_30], rax
 * 00000001C0020452: mov     rcx, rbx
 * 00000001C0020455: mov     [rsp+78h+var_38], rsi
 * 00000001C002045A: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020462: mov     [rsp+78h+var_40], rax
 * 00000001C0020467: lea     r8d, [rdx+7]
 * 00000001C002046B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020473: mov     [rsp+78h+var_48], rsi
 * 00000001C0020478: mov     [rsp+78h+var_50], rax
 * 00000001C002047D: mov     [rsp+78h+var_58], bp
 * 00000001C0020482: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020489: nop     dword ptr [rax+rax+00h]
 * 00000001C002048E: lea     r11, [rsp+78h+var_8]
 * 00000001C0020493: mov     rbx, [r11+10h]
 * 00000001C0020497: mov     rbp, [r11+18h]
 * 00000001C002049B: mov     rsi, [r11+20h]
 * 00000001C002049F: mov     rsp, r11
 * 00000001C00204A2: pop     rdi
 * 00000001C00204A3: retn
 */
