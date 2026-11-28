/*
 * XREFs of ?RegisterForWindowOccludedChanges@CBamThrottleSettings@@UAGJPAUIWindowOccludedChangeListener@@PAK@Z @ 0x10124B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterForWindowOccludedChanges@CBamThrottleSettings@@UAGJPAUIWindowOccludedChangeListener@@PAK@Z @ 0x10124B80
 * Reason: Hex-Rays returned no pseudocode for 0x10124B80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010124B80: mov     edi, edi
 * 0000000010124B82: push    ebp; char *
 * 0000000010124B83: mov     ebp, esp
 * 0000000010124B85: mov     ecx, [ebp+this]
 * 0000000010124B88: push    esi; unsigned int
 * 0000000010124B89: push    [ebp+arg_8]; unsigned int *
 * 0000000010124B8C: push    [ebp+arg_4]; struct IUnknown *
 * 0000000010124B8F: lea     ecx, [ecx+74h]; this
 * 0000000010124B92: call    ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z; CGITRegistrationList::Register(IUnknown *,ulong *)
 * 0000000010124B97: mov     esi, eax
 * 0000000010124B99: test    esi, esi
 * 0000000010124B9B: js      loc_1019A86E
 * 0000000010124BA1: mov     eax, esi
 * 0000000010124BA3: pop     esi
 * 0000000010124BA4: pop     ebp
 * 0000000010124BA5: retn    0Ch
 * 000000001019A86E: mov     ecx, [ebp+4]
 * 000000001019A871: mov     edx, 7E2h
 * 000000001019A876: push    esi; void *
 * 000000001019A877: push    offset aShellTwinuiBam_0; "shell\\twinui\\bamthrottlesettings\\lib"...
 * 000000001019A87C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A881: jmp     loc_10124BA1
 */
