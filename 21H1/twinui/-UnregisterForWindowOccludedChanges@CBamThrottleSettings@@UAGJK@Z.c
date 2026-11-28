/*
 * XREFs of ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UAGJK@Z @ 0x101D6570
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UAGJK@Z @ 0x101D6570
 * Reason: Hex-Rays returned no pseudocode for 0x101D6570
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101D6570: mov     edi, edi
 * 00000000101D6572: push    ebp; char *
 * 00000000101D6573: mov     ebp, esp
 * 00000000101D6575: mov     ecx, [ebp+this]
 * 00000000101D6578: push    esi; unsigned int
 * 00000000101D6579: push    [ebp+arg_4]; unsigned int
 * 00000000101D657C: lea     ecx, [ecx+74h]; this
 * 00000000101D657F: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 00000000101D6584: mov     esi, eax
 * 00000000101D6586: test    esi, esi
 * 00000000101D6588: jns     short loc_101D659D
 * 00000000101D658A: mov     ecx, [ebp+4]
 * 00000000101D658D: mov     edx, 7EAh
 * 00000000101D6592: push    esi; void *
 * 00000000101D6593: push    offset aShellTwinuiBam_0; "shell\\twinui\\bamthrottlesettings\\lib"...
 * 00000000101D6598: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101D659D: mov     eax, esi
 * 00000000101D659F: pop     esi
 * 00000000101D65A0: pop     ebp
 * 00000000101D65A1: retn    8
 */
