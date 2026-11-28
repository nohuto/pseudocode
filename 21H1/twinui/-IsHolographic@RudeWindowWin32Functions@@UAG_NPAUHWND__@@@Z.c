/*
 * XREFs of ?IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3190
 * Callers:
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOptions@1234@PAW4UserDisplayContext@1234@@Z @ 0x100D31C0 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsHolographic@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100D3190
 * Reason: Hex-Rays returned no pseudocode for 0x100D3190
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D3190: mov     edi, edi
 * 00000000100D3192: push    ebp; char *
 * 00000000100D3193: mov     ebp, esp
 * 00000000100D3195: push    ecx; unsigned int
 * 00000000100D3196: mov     ecx, [ebp+arg_4]
 * 00000000100D3199: lea     eax, [ebp+var_4]
 * 00000000100D319C: and     [ebp+var_4], 0
 * 00000000100D31A0: xor     edx, edx
 * 00000000100D31A2: push    eax
 * 00000000100D31A3: call    ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOptions@1234@PAW4UserDisplayContext@1234@@Z; Windows::Internal::Shell::Holographic::GetWindowDisplayContext(HWND__ *,Windows::Internal::Shell::Holographic::ContextInspectionOptions,Windows::Internal::Shell::Holographic::UserDisplayContext *)
 * 00000000100D31A8: test    eax, eax
 * 00000000100D31AA: js      loc_1017ECB3
 * 00000000100D31B0: cmp     [ebp+var_4], 1
 * 00000000100D31B4: jz      short loc_100D31BC
 * 00000000100D31B6: xor     al, al
 * 00000000100D31B8: leave
 * 00000000100D31B9: retn    8
 * 00000000100D31BC: mov     al, 1
 * 00000000100D31BE: jmp     short locret_100D31B8
 * 000000001017ECB3: mov     ecx, [ebp+4]
 * 000000001017ECB6: mov     edx, 8Ah
 * 000000001017ECBB: push    eax; void *
 * 000000001017ECBC: push    offset aShellTwinuiRud_2; "shell\\twinui\\rudewindowmanager\\lib\\"...
 * 000000001017ECC1: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001017ECC6: jmp     loc_100D31B6
 */
