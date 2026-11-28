/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x103B4440
 * Callers:
 *     <none>
 * Callees:
 *     ?FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z @ 0x103B4457 (-FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateInstance@CLocalObjectCreator@@UAGJABU_GUID@@0PAPAX@Z @ 0x103B4440
 * Reason: Hex-Rays returned no pseudocode for 0x103B4440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B4440: mov     edi, edi
 * 00000000103B4442: push    ebp; struct _GUID *
 * 00000000103B4443: mov     ebp, esp
 * 00000000103B4445: push    [ebp+arg_C]; struct _GUID *
 * 00000000103B4448: mov     edx, [ebp+arg_4]
 * 00000000103B444B: push    [ebp+arg_8]; struct tagLOCAL_OBJECT_ENTRY *
 * 00000000103B444E: call    ?FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z; FindObjectInListAndCallCreator(tagLOCAL_OBJECT_ENTRY const *,_GUID const &,_GUID const &,void * *)
 * 00000000103B4453: pop     ebp
 * 00000000103B4454: retn    10h
 */
