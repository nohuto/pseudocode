/*
 * XREFs of ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UAGJK@Z @ 0x103B58A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UAGJK@Z @ 0x103B58A0
 * Reason: Hex-Rays returned no pseudocode for 0x103B58A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B58A0: mov     edi, edi
 * 00000000103B58A2: push    ebp; char *
 * 00000000103B58A3: mov     ebp, esp
 * 00000000103B58A5: mov     ecx, [ebp+this]
 * 00000000103B58A8: push    esi; unsigned int
 * 00000000103B58A9: push    [ebp+arg_4]; unsigned int
 * 00000000103B58AC: lea     ecx, [ecx+168h]; this
 * 00000000103B58B2: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 00000000103B58B7: mov     esi, eax
 * 00000000103B58B9: test    esi, esi
 * 00000000103B58BB: jns     short loc_103B58D0
 * 00000000103B58BD: mov     ecx, [ebp+4]
 * 00000000103B58C0: mov     edx, 211h
 * 00000000103B58C5: push    esi; void *
 * 00000000103B58C6: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000103B58CB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B58D0: mov     eax, esi
 * 00000000103B58D2: pop     esi
 * 00000000103B58D3: pop     ebp
 * 00000000103B58D4: retn    8
 */
