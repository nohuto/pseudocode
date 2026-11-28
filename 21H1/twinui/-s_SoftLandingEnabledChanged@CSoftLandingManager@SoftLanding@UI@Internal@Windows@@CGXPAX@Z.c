/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CGXPAX@Z @ 0x10395E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10395D89 (-_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CGXPAX@Z @ 0x10395E90
 * Reason: Hex-Rays returned no pseudocode for 0x10395E90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010395E90: mov     edi, edi
 * 0000000010395E92: push    ebp; unsigned int
 * 0000000010395E93: mov     ebp, esp
 * 0000000010395E95: mov     ecx, [ebp+arg_0]; this
 * 0000000010395E98: call    ?_OnSoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ; Windows::Internal::UI::SoftLanding::CSoftLandingManager::_OnSoftLandingEnabledChanged(void)
 * 0000000010395E9D: test    eax, eax
 * 0000000010395E9F: jns     short loc_10395EB2
 * 0000000010395EA1: mov     ecx, [ebp+4]
 * 0000000010395EA4: push    eax; void *
 * 0000000010395EA5: push    offset aShellTwinuiSof; "shell\\twinui\\softlanding\\lib\\softla"...
 * 0000000010395EAA: push    53h ; 'S'
 * 0000000010395EAC: pop     edx
 * 0000000010395EAD: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010395EB2: pop     ebp
 * 0000000010395EB3: retn    4
 */
