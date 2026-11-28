/*
 * XREFs of ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x69BA54A5
 * Callers:
 *     ?_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z @ 0x69BA5539 (-_GetHelpText@COpenWithMenu@@IAEJIIPADI@Z.c)
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 * Callees:
 *     StringVPrintfWorkerA @ 0x69BA54DF (StringVPrintfWorkerA.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x69BA54A5
 * Reason: Hex-Rays returned no pseudocode for 0x69BA54A5
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA54A5: mov     edi, edi
 * 0000000069BA54A7: push    ebp; pcchNewDestLength
 * 0000000069BA54A8: mov     ebp, esp
 * 0000000069BA54AA: mov     edx, [ebp+arg_4]
 * 0000000069BA54AD: xor     eax, eax
 * 0000000069BA54AF: mov     ecx, [ebp+pszDest]
 * 0000000069BA54B2: test    edx, edx
 * 0000000069BA54B4: jz      short loc_69BA54BE
 * 0000000069BA54B6: cmp     edx, 7FFFFFFFh
 * 0000000069BA54BC: jbe     short loc_69BA54C3
 * 0000000069BA54BE: mov     eax, 80070057h
 * 0000000069BA54C3: test    eax, eax
 * 0000000069BA54C5: js      short loc_69BA54D6
 * 0000000069BA54C7: lea     eax, [ebp+cchDest+4]
 * 0000000069BA54CA: push    eax
 * 0000000069BA54CB: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069BA54CE: push    ecx; pszDest
 * 0000000069BA54CF: call    StringVPrintfWorkerA
 * 0000000069BA54D4: pop     ebp
 * 0000000069BA54D5: retn
 * 0000000069BA54D6: test    edx, edx
 * 0000000069BA54D8: jz      short loc_69BA54DD
 * 0000000069BA54DA: mov     byte ptr [ecx], 0
 * 0000000069BA54DD: pop     ebp
 * 0000000069BA54DE: retn
 */
