/*
 * XREFs of ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UAGJPAUITabletModeAvailabilityChangeListener@@PAK@Z @ 0x103B4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UAGJPAUITabletModeAvailabilityChangeListener@@PAK@Z @ 0x103B4FE0
 * Reason: Hex-Rays returned no pseudocode for 0x103B4FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B4FE0: mov     edi, edi
 * 00000000103B4FE2: push    ebp; char *
 * 00000000103B4FE3: mov     ebp, esp
 * 00000000103B4FE5: mov     eax, [ebp+arg_8]
 * 00000000103B4FE8: mov     ecx, [ebp+this]
 * 00000000103B4FEB: push    esi; unsigned int
 * 00000000103B4FEC: push    eax; unsigned int *
 * 00000000103B4FED: push    [ebp+arg_4]; struct IUnknown *
 * 00000000103B4FF0: and     dword ptr [eax], 0
 * 00000000103B4FF3: lea     ecx, [ecx+168h]; this
 * 00000000103B4FF9: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 00000000103B4FFE: mov     esi, eax
 * 00000000103B5000: test    esi, esi
 * 00000000103B5002: jns     short loc_103B5017
 * 00000000103B5004: mov     ecx, [ebp+4]
 * 00000000103B5007: mov     edx, 20Bh
 * 00000000103B500C: push    esi; void *
 * 00000000103B500D: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000103B5012: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B5017: mov     eax, esi
 * 00000000103B5019: pop     esi
 * 00000000103B501A: pop     ebp
 * 00000000103B501B: retn    0Ch
 */
