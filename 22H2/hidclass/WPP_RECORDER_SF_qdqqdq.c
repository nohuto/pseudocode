/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C00217DC
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification_Servicing @ 0x1C00132C4 (HidpFdoEnqueuePdoDeviceResetNotification_Servicing.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C00217DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00217DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00217DC: mov     r11, rsp
 * 00000001C00217DF: mov     [r11+8], rbx
 * 00000001C00217E3: mov     [r11+10h], rsi
 * 00000001C00217E7: mov     [r11+18h], rdi
 * 00000001C00217EB: mov     [r11+20h], r14
 * 00000001C00217EF: push    rbp
 * 00000001C00217F0: lea     rbp, [r11-27h]
 * 00000001C00217F4: sub     rsp, 90h
 * 00000001C00217FB: mov     rdi, rcx
 * 00000001C00217FE: movzx   ebx, r9w
 * 00000001C0021802: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0021809: mov     esi, 8
 * 00000001C002180E: test    dword ptr [rcx+2Ch], 200h
 * 00000001C0021815: lea     r14d, [rsi-4]
 * 00000001C0021819: jz      short loc_1C002188C
 * 00000001C002181B: cmp     byte ptr [rcx+29h], 3
 * 00000001C002181F: jb      short loc_1C002188C
 * 00000001C0021821: and     qword ptr [r11-18h], 0
 * 00000001C0021826: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C002182A: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0021831: lea     r8, WPP_bbd4109a021f343e562973664ce71436_Traceguids
 * 00000001C0021838: mov     rcx, [rcx+18h]
 * 00000001C002183C: mov     r9d, ebx
 * 00000001C002183F: mov     [r11-20h], rsi
 * 00000001C0021843: mov     [r11-28h], rdx
 * 00000001C0021847: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C002184B: mov     [r11-30h], r14
 * 00000001C002184F: mov     [r11-38h], rdx
 * 00000001C0021853: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0021857: mov     [r11-40h], rsi
 * 00000001C002185B: mov     [r11-48h], rdx
 * 00000001C002185F: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0021863: mov     [r11-50h], rsi
 * 00000001C0021867: mov     [r11-58h], rdx
 * 00000001C002186B: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C002186F: mov     [r11-60h], r14
 * 00000001C0021873: mov     [r11-68h], rdx
 * 00000001C0021877: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C002187B: mov     [r11-70h], rsi
 * 00000001C002187F: mov     [r11-78h], rdx
 * 00000001C0021883: lea     edx, [rsi+23h]
 * 00000001C0021886: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002188C: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0021895: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0021899: mov     [rsp+90h+var_10], rsi
 * 00000001C00218A1: lea     r9, WPP_bbd4109a021f343e562973664ce71436_Traceguids
 * 00000001C00218A8: mov     [rsp+90h+var_18], rax
 * 00000001C00218AD: mov     edx, 3
 * 00000001C00218B2: mov     [rsp+90h+var_20], r14
 * 00000001C00218B7: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00218BB: mov     [rsp+90h+var_28], rax
 * 00000001C00218C0: mov     rcx, rdi
 * 00000001C00218C3: mov     [rsp+90h+var_30], rsi
 * 00000001C00218C8: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00218CC: mov     [rsp+90h+var_38], rax
 * 00000001C00218D1: lea     r8d, [rdx+7]
 * 00000001C00218D5: mov     [rsp+90h+var_40], rsi
 * 00000001C00218DA: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00218DE: mov     [rsp+90h+var_48], rax
 * 00000001C00218E3: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00218E7: mov     [rsp+90h+var_50], r14
 * 00000001C00218EC: mov     [rsp+90h+var_58], rax
 * 00000001C00218F1: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00218F5: mov     [rsp+90h+var_60], rsi
 * 00000001C00218FA: mov     [rsp+90h+var_68], rax
 * 00000001C00218FF: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0021904: call    cs:__imp_WppAutoLogTrace
 * 00000001C002190B: nop     dword ptr [rax+rax+00h]
 * 00000001C0021910: lea     r11, [rsp+90h+var_s0]
 * 00000001C0021918: mov     rbx, [r11+10h]
 * 00000001C002191C: mov     rsi, [r11+18h]
 * 00000001C0021920: mov     rdi, [r11+20h]
 * 00000001C0021924: mov     r14, [r11+28h]
 * 00000001C0021928: mov     rsp, r11
 * 00000001C002192B: pop     rbp
 * 00000001C002192C: retn
 */
