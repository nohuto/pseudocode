/*
 * XREFs of ?IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z @ 0x10251367
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025115E (-HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5 (-ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsScreenLocked@CPenWorkspaceExperienceManager@@AAEJPA_N@Z @ 0x10251367
 * Reason: Hex-Rays returned no pseudocode for 0x10251367
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010251367: mov     edi, edi
 * 0000000010251369: push    ebp; unsigned int
 * 000000001025136A: mov     ebp, esp
 * 000000001025136C: push    ecx; void *
 * 000000001025136D: xor     ecx, ecx
 * 000000001025136F: lea     eax, [ebp+pvParam]
 * 0000000010251372: push    ecx; fWinIni
 * 0000000010251373: push    eax; pvParam
 * 0000000010251374: push    ecx; uiParam
 * 0000000010251375: push    0AAh; uiAction
 * 000000001025137A: mov     [ebp+pvParam], ecx
 * 000000001025137D: call    ds:__imp__SystemParametersInfoW@16; SystemParametersInfoW(x,x,x,x)
 * 0000000010251383: test    eax, eax
 * 0000000010251385: jnz     short loc_1025139B
 * 0000000010251387: mov     ecx, [ebp+4]
 * 000000001025138A: mov     edx, 867h
 * 000000001025138F: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010251394: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000010251399: jmp     short locret_102513A9
 * 000000001025139B: cmp     [ebp+pvParam], 0
 * 000000001025139F: mov     eax, [ebp+arg_0]
 * 00000000102513A2: setnz   cl
 * 00000000102513A5: mov     [eax], cl
 * 00000000102513A7: xor     eax, eax
 * 00000000102513A9: leave
 * 00000000102513AA: retn    4
 */
