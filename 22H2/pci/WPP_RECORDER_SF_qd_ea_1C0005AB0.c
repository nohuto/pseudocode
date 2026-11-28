/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005AB0
 * Callers:
 *     PciIsExternalFacingPort @ 0x1C003E53C (PciIsExternalFacingPort.c)
 *     PciIsHotplugInD3Supported @ 0x1C003F158 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003F230 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0005AB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005AB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005AB0: mov     [rsp+arg_0], rbx
 * 00000001C0005AB5: push    rdi
 * 00000001C0005AB6: sub     rsp, 50h
 * 00000001C0005ABA: mov     rdi, rcx
 * 00000001C0005ABD: movzx   ebx, r9w
 * 00000001C0005AC1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005AC8: mov     eax, [rcx+2Ch]
 * 00000001C0005ACB: test    al, 10h
 * 00000001C0005ACD: jnz     loc_1C00131FA
 * 00000001C0005AD3: and     [rsp+58h+var_10], 0
 * 00000001C0005AD9: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005AE1: mov     [rsp+58h+var_18], 4
 * 00000001C0005AEA: lea     r9, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0005AF1: mov     [rsp+58h+var_20], rax
 * 00000001C0005AF6: mov     edx, 4
 * 00000001C0005AFB: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005B03: mov     [rsp+58h+var_28], 8
 * 00000001C0005B0C: mov     [rsp+58h+var_30], rax
 * 00000001C0005B11: mov     rcx, rdi
 * 00000001C0005B14: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005B19: lea     r8d, [rdx+1]
 * 00000001C0005B1D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005B24: nop     dword ptr [rax+rax+00h]
 * 00000001C0005B29: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005B2E: add     rsp, 50h
 * 00000001C0005B32: pop     rdi
 * 00000001C0005B33: retn
 * 00000001C00131FA: cmp     byte ptr [rcx+29h], 4
 * 00000001C00131FE: jb      loc_1C0005AD3
 * 00000001C0013204: and     [rsp+58h+var_18], 0
 * 00000001C001320A: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0013212: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013219: lea     r8, WPP_6799082a780834682a0ee9980b1a0038_Traceguids
 * 00000001C0013220: mov     rcx, [rcx+18h]
 * 00000001C0013224: mov     r9d, ebx
 * 00000001C0013227: mov     [rsp+58h+var_20], 4
 * 00000001C0013230: mov     [rsp+58h+var_28], rdx
 * 00000001C0013235: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001323D: mov     [rsp+58h+var_30], 8
 * 00000001C0013246: mov     [rsp+58h+var_38], rdx
 * 00000001C001324B: mov     edx, 2Bh ; '+'
 * 00000001C0013250: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013256: nop
 * 00000001C0013257: jmp     loc_1C0005AD3
 */
