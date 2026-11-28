/*
 * XREFs of ?GetMultipleDelete@CConfirmationInterrupt@@UAGJPAH@Z @ 0x69BD2420
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetMultipleDelete@CConfirmationInterrupt@@UAGJPAH@Z @ 0x69BD2420
 * Reason: Hex-Rays returned no pseudocode for 0x69BD2420
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BD2420: mov     edi, edi
 * 0000000069BD2422: push    ebp; struct _GUID *
 * 0000000069BD2423: mov     ebp, esp
 * 0000000069BD2425: mov     ecx, [ebp+this]
 * 0000000069BD2428: mov     edx, offset _STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE
 * 0000000069BD242D: lea     ecx, [ecx+0Ch]
 * 0000000069BD2430: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069BD2435: mov     ecx, [ebp+arg_4]
 * 0000000069BD2438: mov     [ecx], eax
 * 0000000069BD243A: xor     eax, eax
 * 0000000069BD243C: pop     ebp
 * 0000000069BD243D: retn    8
 */
