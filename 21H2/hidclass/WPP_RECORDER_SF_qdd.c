/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C0010650
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C0012AD0 (HidpFdoNotifySystemInputSuppression.c)
 *     HidNotifyPresence @ 0x1C00165C0 (HidNotifyPresence.c)
 *     HidpEtwRundown @ 0x1C0019ABC (HidpEtwRundown.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001EA2C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C0030490 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0034280 (HidpGetIoctlSupportabilities.c)
 *     HidpSetProperties @ 0x1C0034DC0 (HidpSetProperties.c)
 *     AllocCollectionResources @ 0x1C0035630 (AllocCollectionResources.c)
 *     GetHIDRawReportDescriptor @ 0x1C003636C (GetHIDRawReportDescriptor.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00397DC (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C0010650
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010650
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010650: mov     [rsp+arg_0], rbx
 * 00000001C0010655: mov     [rsp+arg_8], rbp
 * 00000001C001065A: mov     [rsp+arg_10], rsi
 * 00000001C001065F: push    rdi
 * 00000001C0010660: push    r14
 * 00000001C0010662: push    r15
 * 00000001C0010664: sub     rsp, 60h
 * 00000001C0010668: mov     r14d, r8d
 * 00000001C001066B: mov     r15, rcx
 * 00000001C001066E: mov     edi, r8d
 * 00000001C0010671: shr     rdi, 10h
 * 00000001C0010675: movzx   esi, dl
 * 00000001C0010678: lea     ebx, [r14-1]
 * 00000001C001067C: movzx   ebp, r9w
 * 00000001C0010680: mov     r10d, ebx
 * 00000001C0010683: and     ebx, 1Fh
 * 00000001C0010686: shr     r10, 5
 * 00000001C001068A: lea     rax, [rdi+rdi*4]
 * 00000001C001068E: and     r10d, 7FFh
 * 00000001C0010695: mov     edx, ebx
 * 00000001C0010697: mov     ebx, 4
 * 00000001C001069C: lea     r11, [r10+rax*4]
 * 00000001C00106A0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00106A7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00106AC: bt      eax, edx
 * 00000001C00106AF: jnb     short loc_1C001071F
 * 00000001C00106B1: lea     rcx, [rdi+rdi*4]
 * 00000001C00106B5: add     rcx, rcx
 * 00000001C00106B8: cmp     [r10+rcx*8+29h], sil
 * 00000001C00106BD: jb      short loc_1C001071F
 * 00000001C00106BF: and     [rsp+78h+var_28], 0
 * 00000001C00106C5: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00106CD: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C00106D4: mov     r9d, ebp
 * 00000001C00106D7: mov     r8, [rsp+78h+arg_20]
 * 00000001C00106DF: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00106E4: mov     [rsp+78h+var_30], rbx
 * 00000001C00106E9: mov     [rsp+78h+var_38], rdx
 * 00000001C00106EE: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00106F6: mov     [rsp+78h+var_40], rbx
 * 00000001C00106FB: mov     [rsp+78h+var_48], rdx
 * 00000001C0010700: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0010708: mov     [rsp+78h+var_50], 8
 * 00000001C0010711: mov     [rsp+78h+var_58], rdx
 * 00000001C0010716: lea     edx, [rbx+27h]
 * 00000001C0010719: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001071F: and     [rsp+78h+var_20], 0
 * 00000001C0010725: lea     rax, [rsp+78h+arg_38]
 * 00000001C001072D: mov     r9, [rsp+78h+arg_20]
 * 00000001C0010735: mov     r8d, r14d
 * 00000001C0010738: mov     [rsp+78h+var_28], rbx
 * 00000001C001073D: mov     edx, esi
 * 00000001C001073F: mov     [rsp+78h+var_30], rax
 * 00000001C0010744: mov     rcx, r15
 * 00000001C0010747: mov     [rsp+78h+var_38], rbx
 * 00000001C001074C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0010754: mov     [rsp+78h+var_40], rax
 * 00000001C0010759: lea     rax, [rsp+78h+arg_28]
 * 00000001C0010761: mov     [rsp+78h+var_48], 8
 * 00000001C001076A: mov     [rsp+78h+var_50], rax
 * 00000001C001076F: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0010774: call    cs:__imp_WppAutoLogTrace
 * 00000001C001077B: nop     dword ptr [rax+rax+00h]
 * 00000001C0010780: lea     r11, [rsp+78h+var_18]
 * 00000001C0010785: mov     rbx, [r11+20h]
 * 00000001C0010789: mov     rbp, [r11+28h]
 * 00000001C001078D: mov     rsi, [r11+30h]
 * 00000001C0010791: mov     rsp, r11
 * 00000001C0010794: pop     r15
 * 00000001C0010796: pop     r14
 * 00000001C0010798: pop     rdi
 * 00000001C0010799: retn
 */
