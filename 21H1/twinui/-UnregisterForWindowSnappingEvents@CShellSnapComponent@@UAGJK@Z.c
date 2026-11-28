/*
 * XREFs of ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UAGJK@Z @ 0x103872A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UAGJK@Z @ 0x103872A0
 * Reason: Hex-Rays returned no pseudocode for 0x103872A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103872A0: mov     edi, edi
 * 00000000103872A2: push    ebp; char *
 * 00000000103872A3: mov     ebp, esp
 * 00000000103872A5: mov     ecx, [ebp+this]
 * 00000000103872A8: push    esi; unsigned int
 * 00000000103872A9: push    [ebp+arg_4]; unsigned int
 * 00000000103872AC: lea     ecx, [ecx+44h]; this
 * 00000000103872AF: call    ?Unregister@CGITRegistrationList@@QAEJK@Z; CGITRegistrationList::Unregister(ulong)
 * 00000000103872B4: mov     esi, eax
 * 00000000103872B6: test    esi, esi
 * 00000000103872B8: jns     short loc_103872D1
 * 00000000103872BA: mov     ecx, [ebp+4]
 * 00000000103872BD: mov     edx, 1E0h
 * 00000000103872C2: push    esi; void *
 * 00000000103872C3: push    offset aShellTwinuiSna_7; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 00000000103872C8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103872CD: mov     eax, esi
 * 00000000103872CF: jmp     short loc_103872D3
 * 00000000103872D1: xor     eax, eax
 * 00000000103872D3: pop     esi
 * 00000000103872D4: pop     ebp
 * 00000000103872D5: retn    8
 */
