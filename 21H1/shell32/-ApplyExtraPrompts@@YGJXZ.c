/*
 * XREFs of ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YGJXZ @ 0x69BD74EB (-ApplyExtraApplicationAssociationPrompts@@YGJXZ.c)
 *     ?ApplyExtraPromptsByExtension@@YGJXZ @ 0x69BD75E2 (-ApplyExtraPromptsByExtension@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3
 * Reason: Hex-Rays returned no pseudocode for 0x69BD75A3
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BD75A3: mov     edi, edi
 * 0000000069BD75A5: push    ebp; char *
 * 0000000069BD75A6: mov     ebp, esp
 * 0000000069BD75A8: push    esi; unsigned int
 * 0000000069BD75A9: call    ?ApplyExtraApplicationAssociationPrompts@@YGJXZ; ApplyExtraApplicationAssociationPrompts(void)
 * 0000000069BD75AE: mov     esi, eax
 * 0000000069BD75B0: test    esi, esi
 * 0000000069BD75B2: jns     short loc_69BD75CB
 * 0000000069BD75B4: mov     edx, 1B1h
 * 0000000069BD75B9: mov     ecx, [ebp+4]
 * 0000000069BD75BC: push    esi; void *
 * 0000000069BD75BD: push    offset aOnecoreuapInte_25; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069BD75C2: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069BD75C7: mov     eax, esi
 * 0000000069BD75C9: jmp     short loc_69BD75DF
 * 0000000069BD75CB: call    ?ApplyExtraPromptsByExtension@@YGJXZ; ApplyExtraPromptsByExtension(void)
 * 0000000069BD75D0: mov     esi, eax
 * 0000000069BD75D2: test    esi, esi
 * 0000000069BD75D4: jns     short loc_69BD75DD
 * 0000000069BD75D6: mov     edx, 1B2h
 * 0000000069BD75DB: jmp     short loc_69BD75B9
 * 0000000069BD75DD: xor     eax, eax
 * 0000000069BD75DF: pop     esi
 * 0000000069BD75E0: pop     ebp
 * 0000000069BD75E1: retn
 */
