/*
 * XREFs of ?ShellReadyCallback@CSoftLandingExperienceManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10123E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z @ 0x10123E5E (-PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ShellReadyCallback@CSoftLandingExperienceManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10123E40
 * Reason: Hex-Rays returned no pseudocode for 0x10123E40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123E40: mov     edi, edi
 * 0000000010123E42: push    ebp; unsigned int
 * 0000000010123E43: mov     ebp, esp
 * 0000000010123E45: push    ecx
 * 0000000010123E46: mov     ecx, [ebp+arg_10]
 * 0000000010123E49: xor     edx, edx
 * 0000000010123E4B: call    ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z; CSoftLandingExperienceManager::PostTargetedMessage(void *,CSoftLandingExperienceManager::TargetedMessageKind,ushort)
 * 0000000010123E50: test    eax, eax
 * 0000000010123E52: js      loc_1019A34A
 * 0000000010123E58: xor     eax, eax
 * 0000000010123E5A: pop     ebp
 * 0000000010123E5B: retn    1Ch
 * 000000001019A34A: mov     ecx, [ebp+4]
 * 000000001019A34D: mov     edx, 219h
 * 000000001019A352: push    eax; void *
 * 000000001019A353: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001019A358: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001019A35D: jmp     loc_10123E58
 */
