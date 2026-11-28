/*
 * XREFs of ?IsRestrictedAppActive@BroadcastDVRComponent@@UAGJPAE@Z @ 0x101DAFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsRestrictedAppActive@BroadcastDVRComponent@@UAGJPAE@Z @ 0x101DAFE0
 * Reason: Hex-Rays returned no pseudocode for 0x101DAFE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101DAFE0: mov     edi, edi
 * 00000000101DAFE2: push    ebp; char *
 * 00000000101DAFE3: mov     ebp, esp
 * 00000000101DAFE5: mov     eax, [ebp+arg_4]
 * 00000000101DAFE8: test    eax, eax
 * 00000000101DAFEA: jnz     short loc_101DB00A
 * 00000000101DAFEC: mov     ecx, [ebp+4]
 * 00000000101DAFEF: mov     edx, 1E3h
 * 00000000101DAFF4: push    esi; unsigned int
 * 00000000101DAFF5: mov     esi, 80004003h
 * 00000000101DAFFA: push    esi; void *
 * 00000000101DAFFB: push    offset aShellTwinuiBro_2; "shell\\twinui\\broadcastdvrcomponent\\l"...
 * 00000000101DB000: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101DB005: mov     eax, esi
 * 00000000101DB007: pop     esi
 * 00000000101DB008: jmp     short loc_101DB00F
 * 00000000101DB00A: mov     byte ptr [eax], 0
 * 00000000101DB00D: xor     eax, eax
 * 00000000101DB00F: pop     ebp
 * 00000000101DB010: retn    8
 */
