/*
 * XREFs of ?StaticWorkerWindowMessageThreadSetup@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10275070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StaticWorkerWindowMessageThreadSetup@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x10275070
 * Reason: Hex-Rays returned no pseudocode for 0x10275070
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010275070: mov     edi, edi
 * 0000000010275072: push    ebp; char *
 * 0000000010275073: mov     ebp, esp
 * 0000000010275075: push    edi; unsigned int
 * 0000000010275076: mov     edi, [ebp+arg_0]
 * 0000000010275079: test    edi, edi
 * 000000001027507B: jnz     short loc_10275096
 * 000000001027507D: mov     ecx, [ebp+4]
 * 0000000010275080: mov     edx, 42Bh
 * 0000000010275085: push    80004003h; void *
 * 000000001027508A: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 000000001027508F: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010275094: jmp     short loc_102750B6
 * 0000000010275096: push    esi
 * 0000000010275097: mov     esi, [edi]
 * 0000000010275099: xor     eax, eax
 * 000000001027509B: push    esi
 * 000000001027509C: push    eax
 * 000000001027509D: push    eax
 * 000000001027509E: push    eax
 * 000000001027509F: push    0FFFFFFFDh
 * 00000000102750A1: push    offset ?StaticWndProc@GamingOverlayExperienceManager@@CGJPAUHWND__@@IIJ@Z; GamingOverlayExperienceManager::StaticWndProc(HWND__ *,uint,uint,long)
 * 00000000102750A6: call    ds:__imp__SHCreateWorkerWindowW@24; SHCreateWorkerWindowW(x,x,x,x,x,x)
 * 00000000102750AC: mov     [edi+8], eax
 * 00000000102750AF: mov     [esi+0A8h], eax
 * 00000000102750B5: pop     esi
 * 00000000102750B6: xor     eax, eax
 * 00000000102750B8: pop     edi
 * 00000000102750B9: pop     ebp
 * 00000000102750BA: retn    4
 */
