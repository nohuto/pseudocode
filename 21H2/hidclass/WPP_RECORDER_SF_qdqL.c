/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0017B60
 * Callers:
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorRead @ 0x1C000BCC0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E110 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C0030D70 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0017B60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017B60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017B60: mov     rax, rsp
 * 00000001C0017B63: mov     [rax+8], rbx
 * 00000001C0017B67: mov     [rax+10h], rbp
 * 00000001C0017B6B: mov     [rax+18h], rsi
 * 00000001C0017B6F: mov     [rax+20h], rdi
 * 00000001C0017B73: push    r12
 * 00000001C0017B75: push    r14
 * 00000001C0017B77: push    r15
 * 00000001C0017B79: sub     rsp, 70h
 * 00000001C0017B7D: mov     r14d, r8d
 * 00000001C0017B80: mov     r15, rcx
 * 00000001C0017B83: mov     edi, r8d
 * 00000001C0017B86: shr     rdi, 10h
 * 00000001C0017B8A: movzx   esi, dl
 * 00000001C0017B8D: lea     ebx, [r14-1]
 * 00000001C0017B91: movzx   ebp, r9w
 * 00000001C0017B95: mov     r10d, ebx
 * 00000001C0017B98: and     ebx, 1Fh
 * 00000001C0017B9B: shr     r10, 5
 * 00000001C0017B9F: lea     rax, [rdi+rdi*4]
 * 00000001C0017BA3: and     r10d, 7FFh
 * 00000001C0017BAA: mov     edx, ebx
 * 00000001C0017BAC: mov     ebx, 4
 * 00000001C0017BB1: lea     r11, [r10+rax*4]
 * 00000001C0017BB5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0017BBC: lea     r12d, [rbx+4]
 * 00000001C0017BC0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017BC5: bt      eax, edx
 * 00000001C0017BC8: jnb     short loc_1C0017C46
 * 00000001C0017BCA: lea     rcx, [rdi+rdi*4]
 * 00000001C0017BCE: add     rcx, rcx
 * 00000001C0017BD1: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017BD6: jb      short loc_1C0017C46
 * 00000001C0017BD8: and     [rsp+88h+var_28], 0
 * 00000001C0017BDE: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0017BE6: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0017BED: mov     r9d, ebp
 * 00000001C0017BF0: mov     r8, [rsp+88h+arg_20]
 * 00000001C0017BF8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017BFD: mov     [rsp+88h+var_30], rbx
 * 00000001C0017C02: mov     [rsp+88h+var_38], rdx
 * 00000001C0017C07: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0017C0F: mov     [rsp+88h+var_40], r12
 * 00000001C0017C14: mov     [rsp+88h+var_48], rdx
 * 00000001C0017C19: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0017C21: mov     [rsp+88h+var_50], rbx
 * 00000001C0017C26: mov     [rsp+88h+var_58], rdx
 * 00000001C0017C2B: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0017C33: mov     [rsp+88h+var_60], r12
 * 00000001C0017C38: mov     [rsp+88h+var_68], rdx
 * 00000001C0017C3D: lea     edx, [rbx+27h]
 * 00000001C0017C40: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017C46: and     [rsp+88h+var_20], 0
 * 00000001C0017C4C: lea     rax, [rsp+88h+arg_40]
 * 00000001C0017C54: mov     r9, [rsp+88h+arg_20]
 * 00000001C0017C5C: mov     r8d, r14d
 * 00000001C0017C5F: mov     [rsp+88h+var_28], rbx
 * 00000001C0017C64: mov     edx, esi
 * 00000001C0017C66: mov     [rsp+88h+var_30], rax
 * 00000001C0017C6B: mov     rcx, r15
 * 00000001C0017C6E: mov     [rsp+88h+var_38], r12
 * 00000001C0017C73: lea     rax, [rsp+88h+arg_38]
 * 00000001C0017C7B: mov     [rsp+88h+var_40], rax
 * 00000001C0017C80: lea     rax, [rsp+88h+arg_30]
 * 00000001C0017C88: mov     [rsp+88h+var_48], rbx
 * 00000001C0017C8D: mov     [rsp+88h+var_50], rax
 * 00000001C0017C92: lea     rax, [rsp+88h+arg_28]
 * 00000001C0017C9A: mov     [rsp+88h+var_58], r12
 * 00000001C0017C9F: mov     [rsp+88h+var_60], rax
 * 00000001C0017CA4: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0017CA9: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017CB0: nop     dword ptr [rax+rax+00h]
 * 00000001C0017CB5: lea     r11, [rsp+88h+var_18]
 * 00000001C0017CBA: mov     rbx, [r11+20h]
 * 00000001C0017CBE: mov     rbp, [r11+28h]
 * 00000001C0017CC2: mov     rsi, [r11+30h]
 * 00000001C0017CC6: mov     rdi, [r11+38h]
 * 00000001C0017CCA: mov     rsp, r11
 * 00000001C0017CCD: pop     r15
 * 00000001C0017CCF: pop     r14
 * 00000001C0017CD1: pop     r12
 * 00000001C0017CD3: retn
 */
