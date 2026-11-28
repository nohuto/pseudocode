/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x1C0025BE4
 * Callers:
 *     PciBeginStateTransition @ 0x1C0042CC0 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x1C0025BE4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0025BE4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0025BE4: mov     r11, rsp
 * 00000001C0025BE7: mov     [r11+8], rbx
 * 00000001C0025BEB: mov     [r11+10h], rbp
 * 00000001C0025BEF: push    rdi
 * 00000001C0025BF0: sub     rsp, 50h
 * 00000001C0025BF4: mov     rdi, rcx
 * 00000001C0025BF7: movzx   ebx, r9w
 * 00000001C0025BFB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0025C02: mov     ebp, 4
 * 00000001C0025C07: mov     eax, [rcx+2Ch]
 * 00000001C0025C0A: test    al, 2
 * 00000001C0025C0C: jz      short loc_1C0025C4F
 * 00000001C0025C0E: cmp     byte ptr [rcx+29h], 2
 * 00000001C0025C12: jb      short loc_1C0025C4F
 * 00000001C0025C14: and     qword ptr [r11-18h], 0
 * 00000001C0025C19: lea     rdx, [r11+38h]
 * 00000001C0025C1D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0025C24: lea     r8, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C0025C2B: mov     rcx, [rcx+18h]
 * 00000001C0025C2F: mov     r9d, ebx
 * 00000001C0025C32: mov     [r11-20h], rbp
 * 00000001C0025C36: mov     [r11-28h], rdx
 * 00000001C0025C3A: lea     rdx, [r11+30h]
 * 00000001C0025C3E: mov     [r11-30h], rbp
 * 00000001C0025C42: mov     [r11-38h], rdx
 * 00000001C0025C46: lea     edx, [rbp+27h]
 * 00000001C0025C49: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0025C4F: and     [rsp+58h+var_10], 0
 * 00000001C0025C55: lea     rax, [rsp+58h+arg_30]
 * 00000001C0025C5D: mov     [rsp+58h+var_18], rbp
 * 00000001C0025C62: lea     r9, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C0025C69: mov     [rsp+58h+var_20], rax
 * 00000001C0025C6E: mov     edx, 2
 * 00000001C0025C73: lea     rax, [rsp+58h+arg_28]
 * 00000001C0025C7B: mov     [rsp+58h+var_28], rbp
 * 00000001C0025C80: mov     [rsp+58h+var_30], rax
 * 00000001C0025C85: mov     r8d, edx
 * 00000001C0025C88: mov     rcx, rdi
 * 00000001C0025C8B: mov     [rsp+58h+var_38], bx
 * 00000001C0025C90: call    cs:__imp_WppAutoLogTrace
 * 00000001C0025C97: nop     dword ptr [rax+rax+00h]
 * 00000001C0025C9C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0025CA1: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0025CA6: add     rsp, 50h
 * 00000001C0025CAA: pop     rdi
 * 00000001C0025CAB: retn
 */
