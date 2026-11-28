/*
 * XREFs of ?QueryInsertObject@CMVPRichEditOleCallback@@UAGJPAU_GUID@@PAUIStorage@@J@Z @ 0x69B3A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInsertObject@CMVPRichEditOleCallback@@UAGJPAU_GUID@@PAUIStorage@@J@Z @ 0x69B3A5B0
 * Reason: Hex-Rays returned no pseudocode for 0x69B3A5B0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B3A5B0: mov     edi, edi
 * 0000000069B3A5B2: push    ebp; struct _GUID *
 * 0000000069B3A5B3: mov     ebp, esp
 * 0000000069B3A5B5: mov     ecx, [ebp+arg_4]
 * 0000000069B3A5B8: mov     edx, offset __GUID_0437398f_f6d6_4749_b798_9a0838eb72c3
 * 0000000069B3A5BD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069B3A5C2: neg     eax
 * 0000000069B3A5C4: sbb     eax, eax
 * 0000000069B3A5C6: inc     eax
 * 0000000069B3A5C7: pop     ebp
 * 0000000069B3A5C8: retn    10h
 */
