/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C0020358
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0008090 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C0020358
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020358
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020358: mov     r11, rsp
 * 00000001C002035B: mov     [r11+8], rbx
 * 00000001C002035F: mov     [r11+10h], rsi
 * 00000001C0020363: push    rdi
 * 00000001C0020364: sub     rsp, 70h
 * 00000001C0020368: mov     rdi, rcx
 * 00000001C002036B: movzx   ebx, r9w
 * 00000001C002036F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020376: mov     esi, 4
 * 00000001C002037B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0020382: jz      short loc_1C00203E1
 * 00000001C0020384: cmp     byte ptr [rcx+29h], 5
 * 00000001C0020388: jb      short loc_1C00203E1
 * 00000001C002038A: and     qword ptr [r11-18h], 0
 * 00000001C002038F: lea     rdx, [r11+48h]
 * 00000001C0020393: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C002039A: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00203A1: mov     rcx, [rcx+18h]
 * 00000001C00203A5: mov     r9d, ebx
 * 00000001C00203A8: mov     [r11-20h], rsi
 * 00000001C00203AC: mov     [r11-28h], rdx
 * 00000001C00203B0: lea     rdx, [r11+40h]
 * 00000001C00203B4: mov     [r11-30h], rsi
 * 00000001C00203B8: mov     [r11-38h], rdx
 * 00000001C00203BC: lea     rdx, [r11+38h]
 * 00000001C00203C0: mov     [r11-40h], rsi
 * 00000001C00203C4: mov     [r11-48h], rdx
 * 00000001C00203C8: lea     rdx, [r11+30h]
 * 00000001C00203CC: mov     qword ptr [r11-50h], 8
 * 00000001C00203D4: mov     [r11-58h], rdx
 * 00000001C00203D8: lea     edx, [rsi+27h]
 * 00000001C00203DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00203E1: and     [rsp+78h+var_10], 0
 * 00000001C00203E7: lea     rax, [rsp+78h+arg_40]
 * 00000001C00203EF: mov     [rsp+78h+var_18], rsi
 * 00000001C00203F4: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00203FB: mov     [rsp+78h+var_20], rax
 * 00000001C0020400: mov     edx, 5
 * 00000001C0020405: mov     [rsp+78h+var_28], rsi
 * 00000001C002040A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0020412: mov     [rsp+78h+var_30], rax
 * 00000001C0020417: mov     rcx, rdi
 * 00000001C002041A: mov     [rsp+78h+var_38], rsi
 * 00000001C002041F: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020427: mov     [rsp+78h+var_40], rax
 * 00000001C002042C: lea     r8d, [rdx+4]
 * 00000001C0020430: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020438: mov     [rsp+78h+var_48], 8
 * 00000001C0020441: mov     [rsp+78h+var_50], rax
 * 00000001C0020446: mov     [rsp+78h+var_58], bx
 * 00000001C002044B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020452: nop     dword ptr [rax+rax+00h]
 * 00000001C0020457: lea     r11, [rsp+78h+var_8]
 * 00000001C002045C: mov     rbx, [r11+10h]
 * 00000001C0020460: mov     rsi, [r11+18h]
 * 00000001C0020464: mov     rsp, r11
 * 00000001C0020467: pop     rdi
 * 00000001C0020468: retn
 */
