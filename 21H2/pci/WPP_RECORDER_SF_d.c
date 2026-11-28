/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006CCC
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C000DEA0 (PciDispatchPnpPower.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C00402B4 (PciEvaluateDsmMethodForObff.c)
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00447E0 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0044F50 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 *     VmProxyAddPath @ 0x1C006C5F4 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C006C7F4 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C006C9C4 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C006CAFC (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C006D0B0 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006CCC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006CCC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006CCC: mov     [rsp+arg_0], rbx
 * 00000001C0006CD1: mov     [rsp+arg_8], rbp
 * 00000001C0006CD6: mov     [rsp+arg_10], rsi
 * 00000001C0006CDB: push    rdi
 * 00000001C0006CDC: push    r14
 * 00000001C0006CDE: push    r15
 * 00000001C0006CE0: sub     rsp, 40h
 * 00000001C0006CE4: mov     r14d, r8d
 * 00000001C0006CE7: mov     r15, rcx
 * 00000001C0006CEA: mov     edi, r8d
 * 00000001C0006CED: shr     rdi, 10h
 * 00000001C0006CF1: movzx   esi, dl
 * 00000001C0006CF4: lea     ebx, [r14-1]
 * 00000001C0006CF8: movzx   ebp, r9w
 * 00000001C0006CFC: mov     r10d, ebx
 * 00000001C0006CFF: and     ebx, 1Fh
 * 00000001C0006D02: shr     r10, 5
 * 00000001C0006D06: lea     rax, [rdi+rdi*4]
 * 00000001C0006D0A: and     r10d, 7FFh
 * 00000001C0006D11: mov     edx, ebx
 * 00000001C0006D13: mov     ebx, 4
 * 00000001C0006D18: lea     r11, [r10+rax*4]
 * 00000001C0006D1C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006D23: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006D28: bt      eax, edx
 * 00000001C0006D2B: jb      loc_1C0014714
 * 00000001C0006D31: and     [rsp+58h+var_20], 0
 * 00000001C0006D37: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006D3F: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006D47: mov     r8d, r14d
 * 00000001C0006D4A: mov     [rsp+58h+var_28], rbx
 * 00000001C0006D4F: mov     edx, esi
 * 00000001C0006D51: mov     [rsp+58h+var_30], rax
 * 00000001C0006D56: mov     rcx, r15
 * 00000001C0006D59: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006D5E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006D65: nop     dword ptr [rax+rax+00h]
 * 00000001C0006D6A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006D6F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006D74: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006D79: add     rsp, 40h
 * 00000001C0006D7D: pop     r15
 * 00000001C0006D7F: pop     r14
 * 00000001C0006D81: pop     rdi
 * 00000001C0006D82: retn
 * 00000001C0014714: lea     rcx, [rdi+rdi*4]
 * 00000001C0014718: add     rcx, rcx
 * 00000001C001471B: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014720: jb      loc_1C0006D31
 * 00000001C0014726: and     [rsp+58h+var_28], 0
 * 00000001C001472C: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0014734: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001473B: mov     r9d, ebp
 * 00000001C001473E: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014746: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001474B: mov     [rsp+58h+var_30], rbx
 * 00000001C0014750: mov     [rsp+58h+var_38], rdx
 * 00000001C0014755: mov     edx, 2Bh ; '+'
 * 00000001C001475A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014760: nop
 * 00000001C0014761: jmp     loc_1C0006D31
 */
