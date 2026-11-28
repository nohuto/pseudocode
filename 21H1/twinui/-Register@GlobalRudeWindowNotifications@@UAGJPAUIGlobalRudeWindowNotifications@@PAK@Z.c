/*
 * XREFs of ?Register@GlobalRudeWindowNotifications@@UAGJPAUIGlobalRudeWindowNotifications@@PAK@Z @ 0x10124680
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Register@GlobalRudeWindowNotifications@@UAGJPAUIGlobalRudeWindowNotifications@@PAK@Z @ 0x10124680
 * Reason: Hex-Rays returned no pseudocode for 0x10124680
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124680: mov     edi, edi
 * 0000000010124682: push    ebp; char *
 * 0000000010124683: mov     ebp, esp
 * 0000000010124685: mov     ecx, [ebp+this]
 * 0000000010124688: push    esi; unsigned int
 * 0000000010124689: push    [ebp+arg_8]; unsigned int *
 * 000000001012468C: push    [ebp+arg_4]; struct IUnknown *
 * 000000001012468F: lea     ecx, [ecx+20h]; this
 * 0000000010124692: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 0000000010124697: mov     esi, eax
 * 0000000010124699: test    esi, esi
 * 000000001012469B: js      loc_1019A608
 * 00000000101246A1: mov     eax, esi
 * 00000000101246A3: pop     esi
 * 00000000101246A4: pop     ebp
 * 00000000101246A5: retn    0Ch
 * 000000001019A608: mov     ecx, [ebp+4]
 * 000000001019A60B: push    esi; void *
 * 000000001019A60C: push    offset aShellTwinuiRud_0; "shell\\twinui\\rudewindowmanager\\lib\\"...
 * 000000001019A611: push    27h ; '''
 * 000000001019A613: pop     edx
 * 000000001019A614: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A619: jmp     loc_101246A1
 */
