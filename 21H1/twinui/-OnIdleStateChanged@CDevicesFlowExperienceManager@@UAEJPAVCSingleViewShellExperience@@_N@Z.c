/*
 * XREFs of ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@_N@Z @ 0x10242FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242F10 (-HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@_N@Z @ 0x10242FA0
 * Reason: Hex-Rays returned no pseudocode for 0x10242FA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010242FA0: mov     edi, edi
 * 0000000010242FA2: push    ebp; char *
 * 0000000010242FA3: mov     ebp, esp
 * 0000000010242FA5: cmp     [ebp+arg_4], 0
 * 0000000010242FA9: push    esi; unsigned int
 * 0000000010242FAA: jz      short loc_10242FD2
 * 0000000010242FAC: lea     eax, [ecx-1Ch]
 * 0000000010242FAF: push    eax; this
 * 0000000010242FB0: call    ?HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ; CDevicesFlowExperienceManager::HideFlyout(void)
 * 0000000010242FB5: mov     esi, eax
 * 0000000010242FB7: test    esi, esi
 * 0000000010242FB9: jns     short loc_10242FD2
 * 0000000010242FBB: mov     ecx, [ebp+4]
 * 0000000010242FBE: mov     edx, 108h
 * 0000000010242FC3: push    esi; void *
 * 0000000010242FC4: push    offset aShellTwinuiExp_19; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010242FC9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010242FCE: mov     eax, esi
 * 0000000010242FD0: jmp     short loc_10242FD4
 * 0000000010242FD2: xor     eax, eax
 * 0000000010242FD4: pop     esi
 * 0000000010242FD5: pop     ebp
 * 0000000010242FD6: retn    8
 */
