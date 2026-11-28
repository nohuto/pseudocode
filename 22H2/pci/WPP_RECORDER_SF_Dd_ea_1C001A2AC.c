/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C001A2AC
 * Callers:
 *     PciBus_PowerCompletion @ 0x1C0019260 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C001991C (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0019FE0 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x1C001A2AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A2AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A2AC: mov     r11, rsp
 * 00000001C001A2AF: mov     [r11+8], rbx
 * 00000001C001A2B3: mov     [r11+10h], rbp
 * 00000001C001A2B7: mov     [r11+18h], rsi
 * 00000001C001A2BB: push    rdi
 * 00000001C001A2BC: sub     rsp, 50h
 * 00000001C001A2C0: mov     rsi, rcx
 * 00000001C001A2C3: movzx   edi, r9w
 * 00000001C001A2C7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A2CE: mov     ebp, 4
 * 00000001C001A2D3: movzx   ebx, dl
 * 00000001C001A2D6: mov     eax, [rcx+2Ch]
 * 00000001C001A2D9: test    al, 10h
 * 00000001C001A2DB: jz      short loc_1C001A31D
 * 00000001C001A2DD: cmp     [rcx+29h], bl
 * 00000001C001A2E0: jb      short loc_1C001A31D
 * 00000001C001A2E2: and     qword ptr [r11-18h], 0
 * 00000001C001A2E7: lea     rdx, [r11+38h]
 * 00000001C001A2EB: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A2F2: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A2F9: mov     rcx, [rcx+18h]
 * 00000001C001A2FD: mov     r9d, edi
 * 00000001C001A300: mov     [r11-20h], rbp
 * 00000001C001A304: mov     [r11-28h], rdx
 * 00000001C001A308: lea     rdx, [r11+30h]
 * 00000001C001A30C: mov     [r11-30h], rbp
 * 00000001C001A310: mov     [r11-38h], rdx
 * 00000001C001A314: lea     edx, [rbp+27h]
 * 00000001C001A317: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A31D: and     [rsp+58h+var_10], 0
 * 00000001C001A323: lea     rax, [rsp+58h+arg_30]
 * 00000001C001A32B: mov     [rsp+58h+var_18], rbp
 * 00000001C001A330: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A337: mov     [rsp+58h+var_20], rax
 * 00000001C001A33C: mov     r8d, 5
 * 00000001C001A342: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A34A: mov     [rsp+58h+var_28], rbp
 * 00000001C001A34F: mov     [rsp+58h+var_30], rax
 * 00000001C001A354: mov     edx, ebx
 * 00000001C001A356: mov     rcx, rsi
 * 00000001C001A359: mov     [rsp+58h+var_38], di
 * 00000001C001A35E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A365: nop     dword ptr [rax+rax+00h]
 * 00000001C001A36A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A36F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001A374: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001A379: add     rsp, 50h
 * 00000001C001A37D: pop     rdi
 * 00000001C001A37E: retn
 */
