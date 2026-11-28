/*
 * XREFs of ?GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z @ 0x100B2AB0
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AAEJXZ @ 0x100E59B0 (-ScanKGLForFSECompat@IsGameManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetContentRevision@CQueryKnownGameList@@UAGJPAK@Z @ 0x100B2AB0
 * Reason: Hex-Rays returned no pseudocode for 0x100B2AB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B2AB0: mov     edi, edi
 * 00000000100B2AB2: push    ebp; char *
 * 00000000100B2AB3: mov     ebp, esp
 * 00000000100B2AB5: mov     ecx, [ebp+arg_4]
 * 00000000100B2AB8: test    ecx, ecx
 * 00000000100B2ABA: jz      loc_1018901F
 * 00000000100B2AC0: mov     eax, [ebp+this]
 * 00000000100B2AC3: mov     eax, [eax+1Ch]
 * 00000000100B2AC6: mov     [ecx], eax
 * 00000000100B2AC8: xor     eax, eax
 * 00000000100B2ACA: pop     ebp
 * 00000000100B2ACB: retn    8
 * 000000001018901F: mov     ecx, [ebp+4]
 * 0000000010189022: mov     edx, 221h
 * 0000000010189027: push    esi; unsigned int
 * 0000000010189028: mov     esi, 80004003h
 * 000000001018902D: push    esi; void *
 * 000000001018902E: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010189033: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010189038: mov     eax, esi
 * 000000001018903A: pop     esi
 * 000000001018903B: jmp     loc_100B2ACA
 */
