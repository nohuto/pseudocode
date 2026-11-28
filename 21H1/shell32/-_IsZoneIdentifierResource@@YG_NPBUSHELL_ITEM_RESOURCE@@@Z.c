/*
 * XREFs of ?_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3EC2
 * Callers:
 *     ?SupportsResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3DE0 (-SupportsResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z @ 0x69AD3EF2 (-_OpenOrCreateResource@CSimpleItemResources@@AAEJPBUSHELL_ITEM_RESOURCE@@_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3EC2
 * Reason: Hex-Rays returned no pseudocode for 0x69AD3EC2
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD3EC2: mov     edi, edi
 * 0000000069AD3EC4: push    esi; struct _GUID *
 * 0000000069AD3EC5: mov     edx, offset _IRT_ALTERNATE_DATA
 * 0000000069AD3ECA: mov     esi, ecx
 * 0000000069AD3ECC: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069AD3ED1: test    eax, eax
 * 0000000069AD3ED3: jz      short loc_69AD3EEE
 * 0000000069AD3ED5: push    16h; nChar
 * 0000000069AD3ED7: push    offset aZoneIdentifier; ":Zone.Identifier:$DATA"
 * 0000000069AD3EDC: lea     eax, [esi+10h]
 * 0000000069AD3EDF: push    eax; pszStr1
 * 0000000069AD3EE0: call    ds:__imp__StrCmpNICW@12; StrCmpNICW(x,x,x)
 * 0000000069AD3EE6: test    eax, eax
 * 0000000069AD3EE8: jnz     short loc_69AD3EEE
 * 0000000069AD3EEA: mov     al, 1
 * 0000000069AD3EEC: pop     esi
 * 0000000069AD3EED: retn
 * 0000000069AD3EEE: xor     al, al
 * 0000000069AD3EF0: pop     esi
 * 0000000069AD3EF1: retn
 */
