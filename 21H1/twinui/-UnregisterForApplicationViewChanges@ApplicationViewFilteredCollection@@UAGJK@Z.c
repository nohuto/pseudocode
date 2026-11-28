/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UAGJK@Z @ 0x1038E2B0
 * Callers:
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WM@AGJK@Z @ 0x10161BD0 (-UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WM@AGJK@Z.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UAGJK@Z @ 0x1038E2B0
 * Reason: Hex-Rays returned no pseudocode for 0x1038E2B0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001038E2B0: mov     edi, edi
 * 000000001038E2B2: push    ebp; char *
 * 000000001038E2B3: mov     ebp, esp
 * 000000001038E2B5: mov     ecx, [ebp+this]
 * 000000001038E2B8: push    esi; unsigned int
 * 000000001038E2B9: push    [ebp+arg_4]; unsigned int
 * 000000001038E2BC: lea     ecx, [ecx+44h]; this
 * 000000001038E2BF: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 000000001038E2C4: mov     esi, eax
 * 000000001038E2C6: test    esi, esi
 * 000000001038E2C8: jns     short loc_1038E2DD
 * 000000001038E2CA: mov     ecx, [ebp+4]
 * 000000001038E2CD: mov     edx, 8Fh
 * 000000001038E2D2: push    esi; void *
 * 000000001038E2D3: push    offset aShellTwinuiSna_6; "shell\\twinui\\snapcomponent\\lib\\appl"...
 * 000000001038E2D8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001038E2DD: mov     eax, esi
 * 000000001038E2DF: pop     esi
 * 000000001038E2E0: pop     ebp
 * 000000001038E2E1: retn    8
 */
