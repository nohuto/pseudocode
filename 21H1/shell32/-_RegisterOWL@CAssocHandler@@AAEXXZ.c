/*
 * XREFs of ?_RegisterOWL@CAssocHandler@@AAEXXZ @ 0x69ABB66F
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0 (-TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ.c)
 * Callees:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_RegisterOWL@CAssocHandler@@AAEXXZ @ 0x69ABB66F
 * Reason: Hex-Rays returned no pseudocode for 0x69ABB66F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ABB66F: mov     edi, edi
 * 0000000069ABB671: push    esi; unsigned __int16 *
 * 0000000069ABB672: mov     esi, ecx
 * 0000000069ABB674: cmp     dword ptr [esi+54h], 0
 * 0000000069ABB678: jnz     short loc_69ABB68D
 * 0000000069ABB67A: push    dword ptr [esi+28h]; unsigned __int16 *
 * 0000000069ABB67D: mov     edx, [esi+30h]
 * 0000000069ABB680: push    ecx; unsigned int
 * 0000000069ABB681: call    ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z; OpenWithListRegister(ulong,ushort const *,ushort const *,IAssociationElement *)
 * 0000000069ABB686: mov     dword ptr [esi+54h], 1
 * 0000000069ABB68D: pop     esi
 * 0000000069ABB68E: retn
 */
