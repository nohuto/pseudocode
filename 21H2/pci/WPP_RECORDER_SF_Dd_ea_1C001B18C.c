/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C001B18C
 * Callers:
 *     PciBus_PowerCompletion @ 0x1C001A140 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C001A7FC (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C001AEC0 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x1C001B18C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B18C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B18C: mov     r11, rsp
 * 00000001C001B18F: mov     [r11+8], rbx
 * 00000001C001B193: mov     [r11+10h], rbp
 * 00000001C001B197: mov     [r11+18h], rsi
 * 00000001C001B19B: push    rdi
 * 00000001C001B19C: sub     rsp, 50h
 * 00000001C001B1A0: mov     rsi, rcx
 * 00000001C001B1A3: movzx   edi, r9w
 * 00000001C001B1A7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B1AE: mov     ebp, 4
 * 00000001C001B1B3: movzx   ebx, dl
 * 00000001C001B1B6: mov     eax, [rcx+2Ch]
 * 00000001C001B1B9: test    al, 10h
 * 00000001C001B1BB: jz      short loc_1C001B1FD
 * 00000001C001B1BD: cmp     [rcx+29h], bl
 * 00000001C001B1C0: jb      short loc_1C001B1FD
 * 00000001C001B1C2: and     qword ptr [r11-18h], 0
 * 00000001C001B1C7: lea     rdx, [r11+38h]
 * 00000001C001B1CB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B1D2: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B1D9: mov     rcx, [rcx+18h]
 * 00000001C001B1DD: mov     r9d, edi
 * 00000001C001B1E0: mov     [r11-20h], rbp
 * 00000001C001B1E4: mov     [r11-28h], rdx
 * 00000001C001B1E8: lea     rdx, [r11+30h]
 * 00000001C001B1EC: mov     [r11-30h], rbp
 * 00000001C001B1F0: mov     [r11-38h], rdx
 * 00000001C001B1F4: lea     edx, [rbp+27h]
 * 00000001C001B1F7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B1FD: and     [rsp+58h+var_10], 0
 * 00000001C001B203: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B20B: mov     [rsp+58h+var_18], rbp
 * 00000001C001B210: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001B217: mov     [rsp+58h+var_20], rax
 * 00000001C001B21C: mov     r8d, 5
 * 00000001C001B222: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B22A: mov     [rsp+58h+var_28], rbp
 * 00000001C001B22F: mov     [rsp+58h+var_30], rax
 * 00000001C001B234: mov     edx, ebx
 * 00000001C001B236: mov     rcx, rsi
 * 00000001C001B239: mov     [rsp+58h+var_38], di
 * 00000001C001B23E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B245: nop     dword ptr [rax+rax+00h]
 * 00000001C001B24A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B24F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001B254: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001B259: add     rsp, 50h
 * 00000001C001B25D: pop     rdi
 * 00000001C001B25E: retn
 */
