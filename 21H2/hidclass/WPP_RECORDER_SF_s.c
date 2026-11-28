/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001C3EC
 * Callers:
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0013FE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001C3EC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C3EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C3EC: mov     rax, rsp
 * 00000001C001C3EF: mov     [rax+8], rbx
 * 00000001C001C3F3: mov     [rax+10h], rsi
 * 00000001C001C3F7: mov     [rax+18h], rdi
 * 00000001C001C3FB: mov     [rax+20h], r12
 * 00000001C001C3FF: push    r15
 * 00000001C001C401: sub     rsp, 40h
 * 00000001C001C405: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C40C: lea     r15, aNull; "NULL"
 * 00000001C001C413: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
 * 00000001C001C41A: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001C41E: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001C423: mov     eax, [rcx+2Ch]
 * 00000001C001C426: lea     r12d, [rbx+4Bh]
 * 00000001C001C42A: test    al, al
 * 00000001C001C42C: jns     short loc_1C001C491
 * 00000001C001C42E: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C432: jb      short loc_1C001C491
 * 00000001C001C434: test    rdi, rdi
 * 00000001C001C437: jz      short loc_1C001C44A
 * 00000001C001C439: mov     rdx, rbx
 * 00000001C001C43C: inc     rdx
 * 00000001C001C43F: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001C443: jnz     short loc_1C001C43C
 * 00000001C001C445: inc     rdx
 * 00000001C001C448: jmp     short loc_1C001C44F
 * 00000001C001C44A: mov     edx, 5
 * 00000001C001C44F: mov     rax, qword ptr cs:WPP_MAIN_CB.SectorSize
 * 00000001C001C456: lea     r8, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001C45D: test    rdi, rdi
 * 00000001C001C460: movzx   r9d, r12w
 * 00000001C001C464: mov     rcx, rdi
 * 00000001C001C467: cmovz   rcx, r15
 * 00000001C001C46B: and     [rsp+48h+var_18], 0
 * 00000001C001C471: mov     [rsp+48h+var_20], rdx
 * 00000001C001C476: mov     edx, 2Bh ; '+'
 * 00000001C001C47B: mov     [rsp+48h+var_28], rcx
 * 00000001C001C480: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C487: mov     rcx, [rcx+18h]
 * 00000001C001C48B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C491: test    rdi, rdi
 * 00000001C001C494: jz      short loc_1C001C4A4
 * 00000001C001C496: inc     rbx
 * 00000001C001C499: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001C49D: jnz     short loc_1C001C496
 * 00000001C001C49F: inc     rbx
 * 00000001C001C4A2: jmp     short loc_1C001C4A9
 * 00000001C001C4A4: mov     ebx, 5
 * 00000001C001C4A9: test    rdi, rdi
 * 00000001C001C4AC: lea     r9, WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids
 * 00000001C001C4B3: mov     edx, 2
 * 00000001C001C4B8: mov     rcx, rsi
 * 00000001C001C4BB: cmovz   rdi, r15
 * 00000001C001C4BF: and     [rsp+48h+var_10], 0
 * 00000001C001C4C5: mov     [rsp+48h+var_18], rbx
 * 00000001C001C4CA: mov     [rsp+48h+var_20], rdi
 * 00000001C001C4CF: lea     r8d, [rdx+6]
 * 00000001C001C4D3: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001C4D9: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C4E0: nop     dword ptr [rax+rax+00h]
 * 00000001C001C4E5: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001C4EA: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001C4EF: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001C4F4: mov     r12, [rsp+48h+arg_18]
 * 00000001C001C4F9: add     rsp, 40h
 * 00000001C001C4FD: pop     r15
 * 00000001C001C4FF: retn
 */
