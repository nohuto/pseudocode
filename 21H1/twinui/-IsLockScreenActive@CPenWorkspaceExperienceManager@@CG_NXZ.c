/*
 * XREFs of ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?GetZBandToMoveTo@CPenWorkspaceExperienceManager@@ABE?AW4ZBID@@XZ @ 0x10250E7F (-GetZBandToMoveTo@CPenWorkspaceExperienceManager@@ABE-AW4ZBID@@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C
 * Reason: Hex-Rays returned no pseudocode for 0x1025132C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025132C: mov     edi, edi
 * 000000001025132E: push    ebp; unsigned int
 * 000000001025132F: mov     ebp, esp
 * 0000000010251331: push    ecx; void *
 * 0000000010251332: xor     ecx, ecx
 * 0000000010251334: lea     eax, [ebp+pvParam]
 * 0000000010251337: push    ecx; fWinIni
 * 0000000010251338: push    eax; pvParam
 * 0000000010251339: push    ecx; uiParam
 * 000000001025133A: push    0AAh; uiAction
 * 000000001025133F: mov     [ebp+pvParam], ecx
 * 0000000010251342: call    ds:__imp__SystemParametersInfoW@16; SystemParametersInfoW(x,x,x,x)
 * 0000000010251348: test    eax, eax
 * 000000001025134A: jnz     short loc_1025135E
 * 000000001025134C: mov     ecx, [ebp+4]
 * 000000001025134F: mov     edx, 3CDh
 * 0000000010251354: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010251359: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 000000001025135E: cmp     [ebp+pvParam], 0
 * 0000000010251362: setnz   al
 * 0000000010251365: leave
 * 0000000010251366: retn
 */
