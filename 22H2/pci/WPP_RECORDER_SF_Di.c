/*
 * XREFs of WPP_RECORDER_SF_Di @ 0x1C001A388
 * Callers:
 *     PciBusDevicePowerNotRequired @ 0x1C0018230 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C00182B0 (PciBusDevicePowerRequired.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Di @ 0x1C001A388
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A388
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A388: mov     r11, rsp
 * 00000001C001A38B: mov     [r11+8], rbx
 * 00000001C001A38F: push    rdi
 * 00000001C001A390: sub     rsp, 50h
 * 00000001C001A394: mov     rdi, rcx
 * 00000001C001A397: movzx   ebx, r9w
 * 00000001C001A39B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A3A2: mov     eax, [rcx+2Ch]
 * 00000001C001A3A5: test    al, 10h
 * 00000001C001A3A7: jz      short loc_1C001A3F4
 * 00000001C001A3A9: cmp     byte ptr [rcx+29h], 4
 * 00000001C001A3AD: jb      short loc_1C001A3F4
 * 00000001C001A3AF: and     qword ptr [r11-18h], 0
 * 00000001C001A3B4: lea     rdx, [r11+38h]
 * 00000001C001A3B8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A3BF: lea     r8, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A3C6: mov     rcx, [rcx+18h]
 * 00000001C001A3CA: mov     r9d, ebx
 * 00000001C001A3CD: mov     qword ptr [r11-20h], 8
 * 00000001C001A3D5: mov     [r11-28h], rdx
 * 00000001C001A3D9: lea     rdx, [r11+30h]
 * 00000001C001A3DD: mov     qword ptr [r11-30h], 4
 * 00000001C001A3E5: mov     [r11-38h], rdx
 * 00000001C001A3E9: mov     edx, 2Bh ; '+'
 * 00000001C001A3EE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A3F4: and     [rsp+58h+var_10], 0
 * 00000001C001A3FA: lea     rax, [rsp+58h+arg_30]
 * 00000001C001A402: mov     [rsp+58h+var_18], 8
 * 00000001C001A40B: lea     r9, WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids
 * 00000001C001A412: mov     [rsp+58h+var_20], rax
 * 00000001C001A417: mov     edx, 4
 * 00000001C001A41C: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A424: mov     [rsp+58h+var_28], 4
 * 00000001C001A42D: mov     [rsp+58h+var_30], rax
 * 00000001C001A432: mov     rcx, rdi
 * 00000001C001A435: mov     [rsp+58h+var_38], bx
 * 00000001C001A43A: lea     r8d, [rdx+1]
 * 00000001C001A43E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A445: nop     dword ptr [rax+rax+00h]
 * 00000001C001A44A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A44F: add     rsp, 50h
 * 00000001C001A453: pop     rdi
 * 00000001C001A454: retn
 */
