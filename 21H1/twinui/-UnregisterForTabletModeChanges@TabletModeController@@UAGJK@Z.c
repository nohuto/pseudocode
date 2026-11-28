/*
 * XREFs of ?UnregisterForTabletModeChanges@TabletModeController@@UAGJK@Z @ 0x103B58E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterForTabletModeChanges@TabletModeController@@UAGJK@Z @ 0x103B58E0
 * Reason: Hex-Rays returned no pseudocode for 0x103B58E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B58E0: mov     edi, edi
 * 00000000103B58E2: push    ebp; char *
 * 00000000103B58E3: mov     ebp, esp
 * 00000000103B58E5: mov     ecx, [ebp+this]
 * 00000000103B58E8: push    esi; unsigned int
 * 00000000103B58E9: push    [ebp+arg_4]; unsigned int
 * 00000000103B58EC: lea     ecx, [ecx+138h]; this
 * 00000000103B58F2: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 00000000103B58F7: mov     esi, eax
 * 00000000103B58F9: test    esi, esi
 * 00000000103B58FB: jns     short loc_103B5910
 * 00000000103B58FD: mov     ecx, [ebp+4]
 * 00000000103B5900: mov     edx, 1ECh
 * 00000000103B5905: push    esi; void *
 * 00000000103B5906: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000103B590B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B5910: mov     eax, esi
 * 00000000103B5912: pop     esi
 * 00000000103B5913: pop     ebp
 * 00000000103B5914: retn    8
 */
