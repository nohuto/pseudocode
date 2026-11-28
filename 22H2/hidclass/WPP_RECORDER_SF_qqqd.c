/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C001D798
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001C9E0 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C001D798
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D798
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D798: mov     r11, rsp
 * 00000001C001D79B: mov     [r11+8], rbx
 * 00000001C001D79F: mov     [r11+10h], rdi
 * 00000001C001D7A3: push    r14
 * 00000001C001D7A5: sub     rsp, 70h
 * 00000001C001D7A9: mov     rbx, rcx
 * 00000001C001D7AC: mov     edi, 8
 * 00000001C001D7B1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D7B8: lea     r14d, [rdi+2]
 * 00000001C001D7BC: mov     eax, [rcx+2Ch]
 * 00000001C001D7BF: test    al, 10h
 * 00000001C001D7C1: jz      short loc_1C001D821
 * 00000001C001D7C3: cmp     byte ptr [rcx+29h], 5
 * 00000001C001D7C7: jb      short loc_1C001D821
 * 00000001C001D7C9: and     qword ptr [r11-18h], 0
 * 00000001C001D7CE: lea     rdx, [r11+48h]
 * 00000001C001D7D2: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001D7D9: lea     r8, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001D7E0: mov     rcx, [rcx+18h]
 * 00000001C001D7E4: mov     qword ptr [r11-20h], 4
 * 00000001C001D7EC: mov     [r11-28h], rdx
 * 00000001C001D7F0: lea     rdx, [r11+40h]
 * 00000001C001D7F4: mov     [r11-30h], rdi
 * 00000001C001D7F8: mov     [r11-38h], rdx
 * 00000001C001D7FC: lea     rdx, [r11+38h]
 * 00000001C001D800: mov     [r11-40h], rdi
 * 00000001C001D804: mov     [r11-48h], rdx
 * 00000001C001D808: lea     rdx, [r11+30h]
 * 00000001C001D80C: mov     [r11-50h], rdi
 * 00000001C001D810: mov     [r11-58h], rdx
 * 00000001C001D814: lea     edx, [rdi+23h]
 * 00000001C001D817: movzx   r9d, r14w
 * 00000001C001D81B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D821: and     [rsp+78h+var_10], 0
 * 00000001C001D827: lea     rax, [rsp+78h+arg_40]
 * 00000001C001D82F: mov     [rsp+78h+var_18], 4
 * 00000001C001D838: lea     r9, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001D83F: mov     [rsp+78h+var_20], rax
 * 00000001C001D844: mov     edx, 5
 * 00000001C001D849: mov     [rsp+78h+var_28], rdi
 * 00000001C001D84E: lea     rax, [rsp+78h+arg_38]
 * 00000001C001D856: mov     [rsp+78h+var_30], rax
 * 00000001C001D85B: mov     r8d, edx
 * 00000001C001D85E: mov     [rsp+78h+var_38], rdi
 * 00000001C001D863: lea     rax, [rsp+78h+arg_30]
 * 00000001C001D86B: mov     [rsp+78h+var_40], rax
 * 00000001C001D870: mov     rcx, rbx
 * 00000001C001D873: lea     rax, [rsp+78h+arg_28]
 * 00000001C001D87B: mov     [rsp+78h+var_48], rdi
 * 00000001C001D880: mov     [rsp+78h+var_50], rax
 * 00000001C001D885: mov     [rsp+78h+var_58], r14w
 * 00000001C001D88B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D892: nop     dword ptr [rax+rax+00h]
 * 00000001C001D897: lea     r11, [rsp+78h+var_8]
 * 00000001C001D89C: mov     rbx, [r11+10h]
 * 00000001C001D8A0: mov     rdi, [r11+18h]
 * 00000001C001D8A4: mov     rsp, r11
 * 00000001C001D8A7: pop     r14
 * 00000001C001D8A9: retn
 */
