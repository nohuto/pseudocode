/*
 * XREFs of ?RegisterForWindowSnappingEvents@CShellSnapComponent@@UAGJPAUIWindowSnappingEvents@@PAK@Z @ 0x10124B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterForWindowSnappingEvents@CShellSnapComponent@@UAGJPAUIWindowSnappingEvents@@PAK@Z @ 0x10124B30
 * Reason: Hex-Rays returned no pseudocode for 0x10124B30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124B30: mov     edi, edi
 * 0000000010124B32: push    ebp; char *
 * 0000000010124B33: mov     ebp, esp
 * 0000000010124B35: mov     ecx, [ebp+this]
 * 0000000010124B38: push    esi; unsigned int
 * 0000000010124B39: push    [ebp+arg_8]; unsigned int *
 * 0000000010124B3C: push    [ebp+arg_4]; struct IUnknown *
 * 0000000010124B3F: lea     ecx, [ecx+44h]; this
 * 0000000010124B42: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 0000000010124B47: mov     esi, eax
 * 0000000010124B49: test    esi, esi
 * 0000000010124B4B: js      loc_1019A854
 * 0000000010124B51: xor     eax, eax
 * 0000000010124B53: pop     esi
 * 0000000010124B54: pop     ebp
 * 0000000010124B55: retn    0Ch
 * 000000001019A854: mov     ecx, [ebp+4]
 * 000000001019A857: mov     edx, 1DAh
 * 000000001019A85C: push    esi; void *
 * 000000001019A85D: push    offset aShellTwinuiSna_7; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 000000001019A862: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A867: mov     eax, esi
 * 000000001019A869: jmp     loc_10124B53
 */
