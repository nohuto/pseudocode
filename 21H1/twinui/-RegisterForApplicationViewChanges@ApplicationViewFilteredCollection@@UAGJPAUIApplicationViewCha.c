/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UAGJPAUIApplicationViewChangeListener@@PAK@Z @ 0x1038E060
 * Callers:
 *     ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WM@AGJPAUIApplicationViewChangeListener@@PAK@Z @ 0x10161B90 (-RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WM@AGJPAUIApplicationViewC.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UAGJPAUIApplicationViewChangeListener@@PAK@Z @ 0x1038E060
 * Reason: Hex-Rays returned no pseudocode for 0x1038E060
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001038E060: mov     edi, edi
 * 000000001038E062: push    ebp; char *
 * 000000001038E063: mov     ebp, esp
 * 000000001038E065: mov     eax, [ebp+arg_8]
 * 000000001038E068: mov     ecx, [ebp+this]
 * 000000001038E06B: push    esi; unsigned int
 * 000000001038E06C: push    eax; unsigned int *
 * 000000001038E06D: push    [ebp+arg_4]; struct IUnknown *
 * 000000001038E070: and     dword ptr [eax], 0
 * 000000001038E073: lea     ecx, [ecx+44h]; this
 * 000000001038E076: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 000000001038E07B: mov     esi, eax
 * 000000001038E07D: test    esi, esi
 * 000000001038E07F: jns     short loc_1038E094
 * 000000001038E081: mov     ecx, [ebp+4]
 * 000000001038E084: mov     edx, 8Ah
 * 000000001038E089: push    esi; void *
 * 000000001038E08A: push    offset aShellTwinuiSna_6; "shell\\twinui\\snapcomponent\\lib\\appl"...
 * 000000001038E08F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001038E094: mov     eax, esi
 * 000000001038E096: pop     esi
 * 000000001038E097: pop     ebp
 * 000000001038E098: retn    0Ch
 */
