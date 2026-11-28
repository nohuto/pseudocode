/*
 * XREFs of ?CreateInstance@CMVQueryEnumFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B39140
 * Callers:
 *     <none>
 * Callees:
 *     ?CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F98 (-CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInstance@CMVQueryEnumFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B39140
 * Reason: Hex-Rays returned no pseudocode for 0x69B39140
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B39140: mov     edi, edi
 * 0000000069B39142: push    ebp; struct _GUID *
 * 0000000069B39143: mov     ebp, esp
 * 0000000069B39145: mov     ecx, [ebp+this]
 * 0000000069B39148: push    [ebp+ppv]; ppv
 * 0000000069B3914B: mov     edx, [ebp+arg_8]
 * 0000000069B3914E: lea     ecx, [ecx+8]
 * 0000000069B39151: call    ?CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z; CMVQueryEnumString_Create(_tagpropertykey const &,_GUID const &,void * *)
 * 0000000069B39156: pop     ebp
 * 0000000069B39157: retn    10h
 */
