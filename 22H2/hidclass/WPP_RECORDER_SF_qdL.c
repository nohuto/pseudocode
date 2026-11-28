/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C001E3F0
 * Callers:
 *     AllocDeviceResources @ 0x1C00370CC (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C001E3F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001E3F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001E3F0: mov     r11, rsp
 * 00000001C001E3F3: mov     [r11+8], rbx
 * 00000001C001E3F7: mov     [r11+10h], rbp
 * 00000001C001E3FB: push    rdi
 * 00000001C001E3FC: sub     rsp, 60h
 * 00000001C001E400: mov     rbx, rcx
 * 00000001C001E403: mov     ebp, 0Bh
 * 00000001C001E408: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001E40F: lea     edi, [rbp-7]
 * 00000001C001E412: mov     eax, [rcx+2Ch]
 * 00000001C001E415: test    al, 2
 * 00000001C001E417: jz      short loc_1C001E46B
 * 00000001C001E419: cmp     byte ptr [rcx+29h], 3
 * 00000001C001E41D: jb      short loc_1C001E46B
 * 00000001C001E41F: and     qword ptr [r11-18h], 0
 * 00000001C001E424: lea     rdx, [r11+40h]
 * 00000001C001E428: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001E42F: lea     r8, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001E436: mov     rcx, [rcx+18h]
 * 00000001C001E43A: mov     [r11-20h], rdi
 * 00000001C001E43E: mov     [r11-28h], rdx
 * 00000001C001E442: lea     rdx, [r11+38h]
 * 00000001C001E446: mov     [r11-30h], rdi
 * 00000001C001E44A: mov     [r11-38h], rdx
 * 00000001C001E44E: lea     rdx, [r11+30h]
 * 00000001C001E452: mov     qword ptr [r11-40h], 8
 * 00000001C001E45A: mov     [r11-48h], rdx
 * 00000001C001E45E: lea     edx, [rbp+20h]
 * 00000001C001E461: movzx   r9d, bp
 * 00000001C001E465: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001E46B: and     [rsp+68h+var_10], 0
 * 00000001C001E471: lea     rax, [rsp+68h+arg_38]
 * 00000001C001E479: mov     [rsp+68h+var_18], rdi
 * 00000001C001E47E: lea     r9, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001E485: mov     [rsp+68h+var_20], rax
 * 00000001C001E48A: mov     edx, 3
 * 00000001C001E48F: mov     [rsp+68h+var_28], rdi
 * 00000001C001E494: lea     rax, [rsp+68h+arg_30]
 * 00000001C001E49C: mov     [rsp+68h+var_30], rax
 * 00000001C001E4A1: mov     rcx, rbx
 * 00000001C001E4A4: lea     rax, [rsp+68h+arg_28]
 * 00000001C001E4AC: mov     [rsp+68h+var_38], 8
 * 00000001C001E4B5: mov     [rsp+68h+var_40], rax
 * 00000001C001E4BA: lea     r8d, [rdx-1]
 * 00000001C001E4BE: mov     [rsp+68h+var_48], bp
 * 00000001C001E4C3: call    cs:__imp_WppAutoLogTrace
 * 00000001C001E4CA: nop     dword ptr [rax+rax+00h]
 * 00000001C001E4CF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001E4D4: mov     rbp, [rsp+68h+arg_8]
 * 00000001C001E4D9: add     rsp, 60h
 * 00000001C001E4DD: pop     rdi
 * 00000001C001E4DE: retn
 */
