/*
 * XREFs of ?SupportsResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3EC2 (-_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SupportsResource@CSimpleItemResources@@UAGJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69AD3DE0
 * Reason: Hex-Rays returned no pseudocode for 0x69AD3DE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD3DE0: mov     edi, edi
 * 0000000069AD3DE2: push    ebp; struct SHELL_ITEM_RESOURCE *
 * 0000000069AD3DE3: mov     ebp, esp
 * 0000000069AD3DE5: mov     ecx, [ebp+arg_4]
 * 0000000069AD3DE8: mov     edx, offset _IRT_DATA
 * 0000000069AD3DED: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069AD3DF2: test    eax, eax
 * 0000000069AD3DF4: jnz     short loc_69AD3E12
 * 0000000069AD3DF6: mov     eax, [ebp+this]
 * 0000000069AD3DF9: cmp     dword ptr [eax+38h], 0FFFFFFFFh
 * 0000000069AD3DFD: jz      short loc_69AD3E0B
 * 0000000069AD3DFF: mov     ecx, [ebp+arg_4]
 * 0000000069AD3E02: call    ?_IsZoneIdentifierResource@@YG_NPBUSHELL_ITEM_RESOURCE@@@Z; _IsZoneIdentifierResource(SHELL_ITEM_RESOURCE const *)
 * 0000000069AD3E07: test    al, al
 * 0000000069AD3E09: jnz     short loc_69AD3E12
 * 0000000069AD3E0B: mov     eax, 80004005h
 * 0000000069AD3E10: jmp     short loc_69AD3E14
 * 0000000069AD3E12: xor     eax, eax
 * 0000000069AD3E14: pop     ebp
 * 0000000069AD3E15: retn    8
 */
