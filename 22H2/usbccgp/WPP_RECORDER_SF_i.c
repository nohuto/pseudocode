/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C00077D0
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C00077D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00077D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00077D0: mov     [rsp+arg_0], rbx
 * 00000001C00077D5: mov     [rsp+arg_8], rbp
 * 00000001C00077DA: mov     [rsp+arg_10], rsi
 * 00000001C00077DF: push    rdi
 * 00000001C00077E0: sub     rsp, 40h
 * 00000001C00077E4: mov     esi, r8d
 * 00000001C00077E7: mov     rbp, rcx
 * 00000001C00077EA: mov     ebx, r8d
 * 00000001C00077ED: shr     rbx, 10h
 * 00000001C00077F1: movzx   edi, r9w
 * 00000001C00077F5: lea     r11d, [rsi-1]
 * 00000001C00077F9: mov     edx, r11d
 * 00000001C00077FC: and     r11d, 1Fh
 * 00000001C0007800: shr     rdx, 5
 * 00000001C0007804: lea     rax, [rbx+rbx*4]
 * 00000001C0007808: and     edx, 7FFh
 * 00000001C000780E: lea     r10, [rdx+rax*4]
 * 00000001C0007812: mov     edx, r11d
 * 00000001C0007815: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C000781C: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0007821: bt      eax, edx
 * 00000001C0007824: jb      loc_1C0010574
 * 00000001C000782A: and     [rsp+48h+var_10], 0
 * 00000001C0007830: lea     rax, [rsp+48h+arg_28]
 * 00000001C0007835: mov     [rsp+48h+var_18], 8
 * 00000001C000783E: lea     r9, WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids
 * 00000001C0007845: mov     [rsp+48h+var_20], rax
 * 00000001C000784A: mov     r8d, esi
 * 00000001C000784D: mov     edx, 2
 * 00000001C0007852: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0007857: mov     rcx, rbp
 * 00000001C000785A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007861: nop     dword ptr [rax+rax+00h]
 * 00000001C0007866: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000786B: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0007870: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0007875: add     rsp, 40h
 * 00000001C0007879: pop     rdi
 * 00000001C000787A: retn
 * 00000001C0010574: lea     rcx, [rbx+rbx*4]
 * 00000001C0010578: add     rcx, rcx
 * 00000001C001057B: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C0010581: jb      loc_1C000782A
 * 00000001C0010587: and     [rsp+48h+var_18], 0
 * 00000001C001058D: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010592: mov     rax, cs:WPP_MAIN_CB.SecurityDescriptor
 * 00000001C0010599: lea     r8, WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids
 * 00000001C00105A0: mov     rcx, [r11+rcx*8+18h]
 * 00000001C00105A5: mov     r9d, edi
 * 00000001C00105A8: mov     [rsp+48h+var_20], 8
 * 00000001C00105B1: mov     [rsp+48h+var_28], rdx
 * 00000001C00105B6: mov     edx, 2Bh ; '+'
 * 00000001C00105BB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00105C1: nop
 * 00000001C00105C2: jmp     loc_1C000782A
 */
