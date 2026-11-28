/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008CA0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008CA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008CA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008CA0: mov     [rsp+arg_0], rbx
 * 00000001C0008CA5: push    rsi
 * 00000001C0008CA6: sub     rsp, 0B0h
 * 00000001C0008CAD: mov     rbx, rcx
 * 00000001C0008CB0: mov     esi, 39h ; '9'
 * 00000001C0008CB5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008CBC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008CC3: jnz     loc_1C0014F60
 * 00000001C0008CC9: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008CD5: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008CDD: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008CE9: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008CF0: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008CF8: mov     edx, 4
 * 00000001C0008CFD: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008D09: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008D11: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008D19: mov     rcx, rbx
 * 00000001C0008D1C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008D28: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008D30: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008D35: lea     r8d, [rdx+5]
 * 00000001C0008D39: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008D42: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008D4A: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008D4F: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008D57: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008D60: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008D65: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008D6D: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008D76: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008D7B: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008D83: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008D8C: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008D91: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008D99: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008DA2: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008DA7: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0008DAC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008DB3: nop     dword ptr [rax+rax+00h]
 * 00000001C0008DB8: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0008DC0: add     rsp, 0B0h
 * 00000001C0008DC7: pop     rsi
 * 00000001C0008DC8: retn
 * 00000001C0014F60: cmp     byte ptr [rcx+29h], 4
 * 00000001C0014F64: jb      loc_1C0008CC9
 * 00000001C0014F6A: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0014F71: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0014F79: mov     rcx, [rcx+18h]
 * 00000001C0014F7D: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0014F84: mov     [rsp+0B8h+var_18], 0
 * 00000001C0014F90: mov     [rsp+0B8h+var_20], 4
 * 00000001C0014F9C: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0014FA4: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0014FAC: mov     [rsp+0B8h+var_30], 4
 * 00000001C0014FB8: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0014FC0: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0014FC8: mov     [rsp+0B8h+var_40], 4
 * 00000001C0014FD1: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0014FD6: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C0014FDE: mov     [rsp+0B8h+var_50], 4
 * 00000001C0014FE7: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0014FEC: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0014FF4: mov     [rsp+0B8h+var_60], 4
 * 00000001C0014FFD: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0015002: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C001500A: mov     [rsp+0B8h+var_70], 4
 * 00000001C0015013: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015018: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0015020: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015029: mov     [rsp+0B8h+var_88], rdx
 * 00000001C001502E: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015036: mov     [rsp+0B8h+var_90], 8
 * 00000001C001503F: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0015044: mov     edx, 2Bh ; '+'
 * 00000001C0015049: movzx   r9d, si
 * 00000001C001504D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015053: nop
 * 00000001C0015054: jmp     loc_1C0008CC9
 */
