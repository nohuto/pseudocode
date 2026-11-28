/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C00181CC
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001F654 (HidpPdoRequestDIrp.c)
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C00181CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00181CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00181CC: mov     rax, rsp
 * 00000001C00181CF: mov     [rax+8], rbx
 * 00000001C00181D3: mov     [rax+10h], rbp
 * 00000001C00181D7: mov     [rax+18h], rsi
 * 00000001C00181DB: mov     [rax+20h], rdi
 * 00000001C00181DF: push    r12
 * 00000001C00181E1: push    r14
 * 00000001C00181E3: push    r15
 * 00000001C00181E5: sub     rsp, 80h
 * 00000001C00181EC: mov     r14d, r8d
 * 00000001C00181EF: mov     r15, rcx
 * 00000001C00181F2: mov     edi, r8d
 * 00000001C00181F5: shr     rdi, 10h
 * 00000001C00181F9: movzx   esi, dl
 * 00000001C00181FC: lea     ebx, [r14-1]
 * 00000001C0018200: movzx   ebp, r9w
 * 00000001C0018204: mov     r10d, ebx
 * 00000001C0018207: and     ebx, 1Fh
 * 00000001C001820A: shr     r10, 5
 * 00000001C001820E: lea     rax, [rdi+rdi*4]
 * 00000001C0018212: and     r10d, 7FFh
 * 00000001C0018219: mov     edx, ebx
 * 00000001C001821B: mov     ebx, 4
 * 00000001C0018220: lea     r11, [r10+rax*4]
 * 00000001C0018224: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001822B: lea     r12d, [rbx+4]
 * 00000001C001822F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0018234: bt      eax, edx
 * 00000001C0018237: jnb     loc_1C00182CF
 * 00000001C001823D: lea     rcx, [rdi+rdi*4]
 * 00000001C0018241: add     rcx, rcx
 * 00000001C0018244: cmp     [r10+rcx*8+29h], sil
 * 00000001C0018249: jb      loc_1C00182CF
 * 00000001C001824F: and     [rsp+98h+var_28], 0
 * 00000001C0018255: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001825D: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0018264: mov     r9d, ebp
 * 00000001C0018267: mov     r8, [rsp+98h+arg_20]
 * 00000001C001826F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0018274: mov     [rsp+98h+var_30], rbx
 * 00000001C0018279: mov     [rsp+98h+var_38], rdx
 * 00000001C001827E: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0018286: mov     [rsp+98h+var_40], rbx
 * 00000001C001828B: mov     [rsp+98h+var_48], rdx
 * 00000001C0018290: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0018298: mov     [rsp+98h+var_50], r12
 * 00000001C001829D: mov     [rsp+98h+var_58], rdx
 * 00000001C00182A2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C00182AA: mov     [rsp+98h+var_60], rbx
 * 00000001C00182AF: mov     [rsp+98h+var_68], rdx
 * 00000001C00182B4: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00182BC: mov     [rsp+98h+var_70], r12
 * 00000001C00182C1: mov     [rsp+98h+var_78], rdx
 * 00000001C00182C6: lea     edx, [rbx+27h]
 * 00000001C00182C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00182CF: and     [rsp+98h+var_20], 0
 * 00000001C00182D5: lea     rax, [rsp+98h+arg_48]
 * 00000001C00182DD: mov     r9, [rsp+98h+arg_20]
 * 00000001C00182E5: mov     r8d, r14d
 * 00000001C00182E8: mov     [rsp+98h+var_28], rbx
 * 00000001C00182ED: mov     edx, esi
 * 00000001C00182EF: mov     [rsp+98h+var_30], rax
 * 00000001C00182F4: mov     rcx, r15
 * 00000001C00182F7: mov     [rsp+98h+var_38], rbx
 * 00000001C00182FC: lea     rax, [rsp+98h+arg_40]
 * 00000001C0018304: mov     [rsp+98h+var_40], rax
 * 00000001C0018309: lea     rax, [rsp+98h+arg_38]
 * 00000001C0018311: mov     [rsp+98h+var_48], r12
 * 00000001C0018316: mov     [rsp+98h+var_50], rax
 * 00000001C001831B: lea     rax, [rsp+98h+arg_30]
 * 00000001C0018323: mov     [rsp+98h+var_58], rbx
 * 00000001C0018328: mov     [rsp+98h+var_60], rax
 * 00000001C001832D: lea     rax, [rsp+98h+arg_28]
 * 00000001C0018335: mov     [rsp+98h+var_68], r12
 * 00000001C001833A: mov     [rsp+98h+var_70], rax
 * 00000001C001833F: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0018344: call    cs:__imp_WppAutoLogTrace
 * 00000001C001834B: nop     dword ptr [rax+rax+00h]
 * 00000001C0018350: lea     r11, [rsp+98h+var_18]
 * 00000001C0018358: mov     rbx, [r11+20h]
 * 00000001C001835C: mov     rbp, [r11+28h]
 * 00000001C0018360: mov     rsi, [r11+30h]
 * 00000001C0018364: mov     rdi, [r11+38h]
 * 00000001C0018368: mov     rsp, r11
 * 00000001C001836B: pop     r15
 * 00000001C001836D: pop     r14
 * 00000001C001836F: pop     r12
 * 00000001C0018371: retn
 */
