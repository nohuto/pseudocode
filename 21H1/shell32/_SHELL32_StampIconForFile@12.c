/*
 * XREFs of _SHELL32_StampIconForFile@12 @ 0x69AD4BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertGILtoRE@CRecoveryTable@@SGII@Z @ 0x6991C191 (-ConvertGILtoRE@CRecoveryTable@@SGII@Z.c)
 *     ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z @ 0x699229BE (-ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_StampIconForFile@12 @ 0x69AD4BB0
 * Reason: Hex-Rays returned no pseudocode for 0x69AD4BB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD4BB0: mov     edi, edi
 * 0000000069AD4BB2: push    ebp; char *
 * 0000000069AD4BB3: mov     ebp, esp
 * 0000000069AD4BB5: mov     ecx, [ebp+arg_0]
 * 0000000069AD4BB8: push    esi; unsigned int
 * 0000000069AD4BB9: push    [ebp+arg_8]; HICON
 * 0000000069AD4BBC: call    ?ConvertGILtoRE@CRecoveryTable@@SGII@Z; CRecoveryTable::ConvertGILtoRE(uint)
 * 0000000069AD4BC1: mov     ecx, [ebp+arg_4]
 * 0000000069AD4BC4: mov     edx, eax
 * 0000000069AD4BC6: call    ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z; ApplyIconStamp(HICON__ *,uint,HICON__ * *)
 * 0000000069AD4BCB: mov     esi, eax
 * 0000000069AD4BCD: test    esi, esi
 * 0000000069AD4BCF: jns     short loc_69AD4BE6
 * 0000000069AD4BD1: mov     ecx, [ebp+4]
 * 0000000069AD4BD4: mov     edx, 0E6Dh
 * 0000000069AD4BD9: push    esi; void *
 * 0000000069AD4BDA: push    offset aShellShell32Ic_8; "shell\\shell32\\iconcache.cpp"
 * 0000000069AD4BDF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069AD4BE4: jmp     short loc_69AD4BE8
 * 0000000069AD4BE6: xor     esi, esi
 * 0000000069AD4BE8: mov     eax, esi
 * 0000000069AD4BEA: pop     esi
 * 0000000069AD4BEB: pop     ebp
 * 0000000069AD4BEC: retn    0Ch
 */
