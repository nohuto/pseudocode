/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C00211F4
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0005FA0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C00211F4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00211F4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00211F4: mov     r11, rsp
 * 00000001C00211F7: mov     [r11+8], rbx
 * 00000001C00211FB: mov     [r11+10h], rsi
 * 00000001C00211FF: mov     [r11+18h], rdi
 * 00000001C0021203: mov     [r11+20h], r14
 * 00000001C0021207: push    rbp
 * 00000001C0021208: lea     rbp, [r11-27h]
 * 00000001C002120C: sub     rsp, 90h
 * 00000001C0021213: mov     rdi, rcx
 * 00000001C0021216: movzx   ebx, r9w
 * 00000001C002121A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0021221: mov     esi, 8
 * 00000001C0021226: test    dword ptr [rcx+2Ch], 200h
 * 00000001C002122D: lea     r14d, [rsi-4]
 * 00000001C0021231: jz      short loc_1C00212A4
 * 00000001C0021233: cmp     byte ptr [rcx+29h], 3
 * 00000001C0021237: jb      short loc_1C00212A4
 * 00000001C0021239: and     qword ptr [r11-18h], 0
 * 00000001C002123E: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0021242: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C0021249: lea     r8, WPP_0cfb13c8bc4d3a24ffbb227afe8cd6ab_Traceguids
 * 00000001C0021250: mov     rcx, [rcx+18h]
 * 00000001C0021254: mov     r9d, ebx
 * 00000001C0021257: mov     [r11-20h], rsi
 * 00000001C002125B: mov     [r11-28h], rdx
 * 00000001C002125F: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0021263: mov     [r11-30h], r14
 * 00000001C0021267: mov     [r11-38h], rdx
 * 00000001C002126B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C002126F: mov     [r11-40h], rsi
 * 00000001C0021273: mov     [r11-48h], rdx
 * 00000001C0021277: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C002127B: mov     [r11-50h], rsi
 * 00000001C002127F: mov     [r11-58h], rdx
 * 00000001C0021283: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0021287: mov     [r11-60h], r14
 * 00000001C002128B: mov     [r11-68h], rdx
 * 00000001C002128F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0021293: mov     [r11-70h], rsi
 * 00000001C0021297: mov     [r11-78h], rdx
 * 00000001C002129B: lea     edx, [rsi+23h]
 * 00000001C002129E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00212A4: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00212AD: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00212B1: mov     [rsp+90h+var_10], rsi
 * 00000001C00212B9: lea     r9, WPP_0cfb13c8bc4d3a24ffbb227afe8cd6ab_Traceguids
 * 00000001C00212C0: mov     [rsp+90h+var_18], rax
 * 00000001C00212C5: mov     edx, 3
 * 00000001C00212CA: mov     [rsp+90h+var_20], r14
 * 00000001C00212CF: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00212D3: mov     [rsp+90h+var_28], rax
 * 00000001C00212D8: mov     rcx, rdi
 * 00000001C00212DB: mov     [rsp+90h+var_30], rsi
 * 00000001C00212E0: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00212E4: mov     [rsp+90h+var_38], rax
 * 00000001C00212E9: lea     r8d, [rdx+7]
 * 00000001C00212ED: mov     [rsp+90h+var_40], rsi
 * 00000001C00212F2: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00212F6: mov     [rsp+90h+var_48], rax
 * 00000001C00212FB: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00212FF: mov     [rsp+90h+var_50], r14
 * 00000001C0021304: mov     [rsp+90h+var_58], rax
 * 00000001C0021309: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C002130D: mov     [rsp+90h+var_60], rsi
 * 00000001C0021312: mov     [rsp+90h+var_68], rax
 * 00000001C0021317: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C002131C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0021323: nop     dword ptr [rax+rax+00h]
 * 00000001C0021328: lea     r11, [rsp+90h+var_s0]
 * 00000001C0021330: mov     rbx, [r11+10h]
 * 00000001C0021334: mov     rsi, [r11+18h]
 * 00000001C0021338: mov     rdi, [r11+20h]
 * 00000001C002133C: mov     r14, [r11+28h]
 * 00000001C0021340: mov     rsp, r11
 * 00000001C0021343: pop     rbp
 * 00000001C0021344: retn
 */
