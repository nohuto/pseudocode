/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0018600
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00177AC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C001D8B4 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0018600
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018600
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018600: mov     r11, rsp
 * 00000001C0018603: mov     [r11+8], rbx
 * 00000001C0018607: mov     [r11+10h], rbp
 * 00000001C001860B: mov     [r11+18h], rsi
 * 00000001C001860F: push    rdi
 * 00000001C0018610: sub     rsp, 80h
 * 00000001C0018617: mov     rsi, rcx
 * 00000001C001861A: movzx   edi, r9w
 * 00000001C001861E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018625: mov     ebp, 8
 * 00000001C001862A: movzx   ebx, dl
 * 00000001C001862D: mov     eax, [rcx+2Ch]
 * 00000001C0018630: test    bpl, al
 * 00000001C0018633: jz      short loc_1C00186A2
 * 00000001C0018635: cmp     [rcx+29h], bl
 * 00000001C0018638: jb      short loc_1C00186A2
 * 00000001C001863A: and     qword ptr [r11-18h], 0
 * 00000001C001863F: lea     rdx, [r11+50h]
 * 00000001C0018643: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001864A: mov     r9d, edi
 * 00000001C001864D: mov     r8, [rsp+88h+arg_20]
 * 00000001C0018655: mov     rcx, [rcx+18h]
 * 00000001C0018659: mov     qword ptr [r11-20h], 1
 * 00000001C0018661: mov     [r11-28h], rdx
 * 00000001C0018665: lea     rdx, [r11+48h]
 * 00000001C0018669: mov     [r11-30h], rbp
 * 00000001C001866D: mov     [r11-38h], rdx
 * 00000001C0018671: lea     rdx, [r11+40h]
 * 00000001C0018675: mov     [r11-40h], rbp
 * 00000001C0018679: mov     [r11-48h], rdx
 * 00000001C001867D: lea     rdx, [r11+38h]
 * 00000001C0018681: mov     qword ptr [r11-50h], 4
 * 00000001C0018689: mov     [r11-58h], rdx
 * 00000001C001868D: lea     rdx, [r11+30h]
 * 00000001C0018691: mov     [r11-60h], rbp
 * 00000001C0018695: mov     [r11-68h], rdx
 * 00000001C0018699: lea     edx, [rbp+23h]
 * 00000001C001869C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00186A2: and     [rsp+88h+var_10], 0
 * 00000001C00186A8: lea     rax, [rsp+88h+arg_48]
 * 00000001C00186B0: mov     r9, [rsp+88h+arg_20]
 * 00000001C00186B8: mov     r8d, 4
 * 00000001C00186BE: mov     [rsp+88h+var_18], 1
 * 00000001C00186C7: mov     edx, ebx
 * 00000001C00186C9: mov     [rsp+88h+var_20], rax
 * 00000001C00186CE: mov     rcx, rsi
 * 00000001C00186D1: mov     [rsp+88h+var_28], rbp
 * 00000001C00186D6: lea     rax, [rsp+88h+arg_40]
 * 00000001C00186DE: mov     [rsp+88h+var_30], rax
 * 00000001C00186E3: lea     rax, [rsp+88h+arg_38]
 * 00000001C00186EB: mov     [rsp+88h+var_38], rbp
 * 00000001C00186F0: mov     [rsp+88h+var_40], rax
 * 00000001C00186F5: lea     rax, [rsp+88h+arg_30]
 * 00000001C00186FD: mov     [rsp+88h+var_48], 4
 * 00000001C0018706: mov     [rsp+88h+var_50], rax
 * 00000001C001870B: lea     rax, [rsp+88h+arg_28]
 * 00000001C0018713: mov     [rsp+88h+var_58], rbp
 * 00000001C0018718: mov     [rsp+88h+var_60], rax
 * 00000001C001871D: mov     [rsp+88h+var_68], di
 * 00000001C0018722: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018729: nop     dword ptr [rax+rax+00h]
 * 00000001C001872E: lea     r11, [rsp+88h+var_8]
 * 00000001C0018736: mov     rbx, [r11+10h]
 * 00000001C001873A: mov     rbp, [r11+18h]
 * 00000001C001873E: mov     rsi, [r11+20h]
 * 00000001C0018742: mov     rsp, r11
 * 00000001C0018745: pop     rdi
 * 00000001C0018746: retn
 */
