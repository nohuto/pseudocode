/*
 * XREFs of ?RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z @ 0x10103250
 * Callers:
 *     ?SubscribeToServices@BackTracker@@UAGJPAUIServiceProvider@@@Z @ 0x100FE610 (-SubscribeToServices@BackTracker@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z @ 0x100FE8B0 (-SubscribeToServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterForTabletModeChanges@TabletModeController@@UAGJPAUITabletModeChangeListener@@PAK@Z @ 0x10103250
 * Reason: Hex-Rays returned no pseudocode for 0x10103250
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010103250: mov     edi, edi
 * 0000000010103252: push    ebp; char *
 * 0000000010103253: mov     ebp, esp
 * 0000000010103255: mov     ecx, [ebp+this]
 * 0000000010103258: push    esi; unsigned int
 * 0000000010103259: push    [ebp+arg_8]; unsigned int *
 * 000000001010325C: push    [ebp+arg_4]; struct IUnknown *
 * 000000001010325F: lea     ecx, [ecx+138h]; this
 * 0000000010103265: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 000000001010326A: mov     esi, eax
 * 000000001010326C: test    esi, esi
 * 000000001010326E: js      loc_10191184
 * 0000000010103274: mov     eax, esi
 * 0000000010103276: pop     esi
 * 0000000010103277: pop     ebp
 * 0000000010103278: retn    0Ch
 * 0000000010191184: mov     ecx, [ebp+4]
 * 0000000010191187: mov     edx, 1E6h
 * 000000001019118C: push    esi; void *
 * 000000001019118D: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 0000000010191192: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010191197: jmp     loc_10103274
 */
