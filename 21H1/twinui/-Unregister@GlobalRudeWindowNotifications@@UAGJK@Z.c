/*
 * XREFs of ?Unregister@GlobalRudeWindowNotifications@@UAGJK@Z @ 0x1034A160
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Unregister@GlobalRudeWindowNotifications@@UAGJK@Z @ 0x1034A160
 * Reason: Hex-Rays returned no pseudocode for 0x1034A160
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001034A160: mov     edi, edi
 * 000000001034A162: push    ebp; char *
 * 000000001034A163: mov     ebp, esp
 * 000000001034A165: mov     ecx, [ebp+this]
 * 000000001034A168: push    esi; unsigned int
 * 000000001034A169: push    [ebp+arg_4]; unsigned int
 * 000000001034A16C: lea     ecx, [ecx+20h]; this
 * 000000001034A16F: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 000000001034A174: mov     esi, eax
 * 000000001034A176: test    esi, esi
 * 000000001034A178: jns     short loc_1034A18B
 * 000000001034A17A: mov     ecx, [ebp+4]
 * 000000001034A17D: push    esi; void *
 * 000000001034A17E: push    offset aShellTwinuiRud_0; "shell\\twinui\\rudewindowmanager\\lib\\"...
 * 000000001034A183: push    2Ch ; ','
 * 000000001034A185: pop     edx
 * 000000001034A186: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001034A18B: mov     eax, esi
 * 000000001034A18D: pop     esi
 * 000000001034A18E: pop     ebp
 * 000000001034A18F: retn    8
 */
