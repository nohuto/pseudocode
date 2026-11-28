/*
 * XREFs of ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F (-_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EF0
 * Reason: Hex-Rays returned no pseudocode for 0x69AC0EF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AC0EF0: mov     edi, edi
 * 0000000069AC0EF2: push    ebp; enum ASSOCIATIONTYPE
 * 0000000069AC0EF3: mov     ebp, esp
 * 0000000069AC0EF5: mov     ecx, [ebp+arg_8]
 * 0000000069AC0EF8: call    ?IsBrowserExtension@@YG_NPBG@Z; IsBrowserExtension(ushort const *)
 * 0000000069AC0EFD: test    al, al
 * 0000000069AC0EFF: jnz     short loc_69AC0F11
 * 0000000069AC0F01: push    [ebp+arg_4]; unsigned __int16 *
 * 0000000069AC0F04: mov     edx, [ebp+arg_8]
 * 0000000069AC0F07: push    [ebp+arg_C]; unsigned __int16 *
 * 0000000069AC0F0A: call    ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z; _SetAssociation(ushort const *,ushort const *,ASSOCIATIONTYPE,ushort const *)
 * 0000000069AC0F0F: jmp     short loc_69AC0F16
 * 0000000069AC0F11: mov     eax, 80070057h
 * 0000000069AC0F16: pop     ebp
 * 0000000069AC0F17: retn    10h
 */
