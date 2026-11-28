/*
 * XREFs of ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102593F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102593F0
 * Reason: Hex-Rays returned no pseudocode for 0x102593F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102593F0: mov     edi, edi
 * 00000000102593F2: push    ebp; unsigned int
 * 00000000102593F3: mov     ebp, esp
 * 00000000102593F5: add     ecx, 0FFFFFFE8h; this
 * 00000000102593F8: call    ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ; CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(void)
 * 00000000102593FD: test    eax, eax
 * 00000000102593FF: jns     short loc_10259414
 * 0000000010259401: mov     ecx, [ebp+4]
 * 0000000010259404: mov     edx, 0F6h
 * 0000000010259409: push    eax; void *
 * 000000001025940A: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001025940F: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010259414: xor     eax, eax
 * 0000000010259416: pop     ebp
 * 0000000010259417: retn    4
 */
