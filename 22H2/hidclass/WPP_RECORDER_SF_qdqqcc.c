/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0002850
 * Callers:
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0002850
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002850
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002850: mov     [rsp+arg_0], rbx
 * 00000001C0002855: mov     [rsp+arg_8], rbp
 * 00000001C000285A: mov     [rsp+arg_10], rsi
 * 00000001C000285F: mov     [rsp+arg_18], rdi
 * 00000001C0002864: push    r15
 * 00000001C0002866: sub     rsp, 90h
 * 00000001C000286D: mov     ebx, r8d
 * 00000001C0002870: mov     r15, rcx
 * 00000001C0002873: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000287A: mov     edi, r8d
 * 00000001C000287D: shr     rdi, 10h
 * 00000001C0002881: lea     r11d, [rbx-1]
 * 00000001C0002885: movzx   ebp, r9w
 * 00000001C0002889: mov     r8d, r11d
 * 00000001C000288C: movzx   esi, dl
 * 00000001C000288F: shr     r8, 5
 * 00000001C0002893: and     r11d, 1Fh
 * 00000001C0002897: and     r8d, 7FFh
 * 00000001C000289E: lea     rax, [rdi+rdi*4]
 * 00000001C00028A2: lea     r10, [r8+rax*4]
 * 00000001C00028A6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00028AB: bt      eax, r11d
 * 00000001C00028AF: jb      loc_1C0014CA2
 * 00000001C00028B5: mov     r9, [rsp+98h+arg_20]
 * 00000001C00028BD: lea     rax, [rsp+98h+arg_50]
 * 00000001C00028C5: mov     [rsp+98h+var_10], 0
 * 00000001C00028D1: mov     r8d, ebx
 * 00000001C00028D4: mov     [rsp+98h+var_18], 1
 * 00000001C00028E0: mov     edx, esi
 * 00000001C00028E2: mov     [rsp+98h+var_20], rax
 * 00000001C00028E7: mov     rcx, r15
 * 00000001C00028EA: mov     [rsp+98h+var_28], 1
 * 00000001C00028F3: lea     rax, [rsp+98h+arg_48]
 * 00000001C00028FB: mov     [rsp+98h+var_30], rax
 * 00000001C0002900: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002908: mov     [rsp+98h+var_38], 8
 * 00000001C0002911: mov     [rsp+98h+var_40], rax
 * 00000001C0002916: lea     rax, [rsp+98h+arg_38]
 * 00000001C000291E: mov     [rsp+98h+var_48], 8
 * 00000001C0002927: mov     [rsp+98h+var_50], rax
 * 00000001C000292C: lea     rax, [rsp+98h+arg_30]
 * 00000001C0002934: mov     [rsp+98h+var_58], 4
 * 00000001C000293D: mov     [rsp+98h+var_60], rax
 * 00000001C0002942: lea     rax, [rsp+98h+arg_28]
 * 00000001C000294A: mov     [rsp+98h+var_68], 8
 * 00000001C0002953: mov     [rsp+98h+var_70], rax
 * 00000001C0002958: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C000295D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002964: nop     dword ptr [rax+rax+00h]
 * 00000001C0002969: lea     r11, [rsp+98h+var_8]
 * 00000001C0002971: mov     rbx, [r11+10h]
 * 00000001C0002975: mov     rbp, [r11+18h]
 * 00000001C0002979: mov     rsi, [r11+20h]
 * 00000001C000297D: mov     rdi, [r11+28h]
 * 00000001C0002981: mov     rsp, r11
 * 00000001C0002984: pop     r15
 * 00000001C0002986: retn
 * 00000001C0014CA2: lea     rax, [rdi+rdi*4]
 * 00000001C0014CA6: shl     rax, 4
 * 00000001C0014CAA: add     rcx, rax
 * 00000001C0014CAD: cmp     [rcx+29h], sil
 * 00000001C0014CB1: jb      loc_1C00028B5
 * 00000001C0014CB7: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0014CBE: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0014CC6: mov     r8, [rsp+98h+arg_20]
 * 00000001C0014CCE: mov     r9d, ebp
 * 00000001C0014CD1: mov     rcx, [rcx+18h]
 * 00000001C0014CD5: mov     [rsp+98h+var_18], 0
 * 00000001C0014CE1: mov     [rsp+98h+var_20], 1
 * 00000001C0014CEA: mov     [rsp+98h+var_28], rdx
 * 00000001C0014CEF: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0014CF7: mov     [rsp+98h+var_30], 1
 * 00000001C0014D00: mov     [rsp+98h+var_38], rdx
 * 00000001C0014D05: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0014D0D: mov     [rsp+98h+var_40], 8
 * 00000001C0014D16: mov     [rsp+98h+var_48], rdx
 * 00000001C0014D1B: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0014D23: mov     [rsp+98h+var_50], 8
 * 00000001C0014D2C: mov     [rsp+98h+var_58], rdx
 * 00000001C0014D31: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0014D39: mov     [rsp+98h+var_60], 4
 * 00000001C0014D42: mov     [rsp+98h+var_68], rdx
 * 00000001C0014D47: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0014D4F: mov     [rsp+98h+var_70], 8
 * 00000001C0014D58: mov     [rsp+98h+var_78], rdx
 * 00000001C0014D5D: mov     edx, 2Bh ; '+'
 * 00000001C0014D62: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014D68: nop
 * 00000001C0014D69: jmp     loc_1C00028B5
 */
