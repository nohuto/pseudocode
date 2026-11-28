/*
 * XREFs of ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x1012BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AttemptStoreDownloadedPackageRepair@@YGJPBG@Z @ 0x1012C2A0 (-AttemptStoreDownloadedPackageRepair@@YGJPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x1012BB70
 * Reason: Hex-Rays returned no pseudocode for 0x1012BB70
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001012BB70: mov     edi, edi
 * 000000001012BB72: push    ebp; unsigned int
 * 000000001012BB73: mov     ebp, esp
 * 000000001012BB75: cmp     [ebp+arg_4], 80073CFCh
 * 000000001012BB7C: jnz     short loc_1012BB9D
 * 000000001012BB7E: mov     ecx, [ebp+arg_8]
 * 000000001012BB81: call    ?AttemptStoreDownloadedPackageRepair@@YGJPBG@Z; AttemptStoreDownloadedPackageRepair(ushort const *)
 * 000000001012BB86: test    eax, eax
 * 000000001012BB88: jns     short loc_1012BB9D
 * 000000001012BB8A: mov     ecx, [ebp+4]
 * 000000001012BB8D: mov     edx, 17Fh
 * 000000001012BB92: push    eax; void *
 * 000000001012BB93: push    offset aShellTwinuiAct_0; "shell\\twinui\\activationerrorpopup\\li"...
 * 000000001012BB98: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001012BB9D: xor     eax, eax
 * 000000001012BB9F: pop     ebp
 * 000000001012BBA0: retn    10h
 */
