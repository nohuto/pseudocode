/*
 * XREFs of ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6
 * Callers:
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 *     ?CanSortView@CDefView@@UAGHXZ @ 0x69A3CA60 (-CanSortView@CDefView@@UAGHXZ.c)
 *     ?IsViewStacked@CDefView@@UAGHXZ @ 0x69A41AA0 (-IsViewStacked@CDefView@@UAGHXZ.c)
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6
 * Reason: Hex-Rays returned no pseudocode for 0x69946FD6
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069946FD6: mov     edi, edi
 * 0000000069946FD8: push    esi; struct _GUID *
 * 0000000069946FD9: xor     esi, esi
 * 0000000069946FDB: cmp     [ecx+244h], esi
 * 0000000069946FE1: jnz     short loc_69946FFB
 * 0000000069946FE3: lea     edx, [ecx+234h]
 * 0000000069946FE9: mov     ecx, offset _PKEY_Null
 * 0000000069946FEE: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 0000000069946FF3: test    eax, eax
 * 0000000069946FF5: jz      short loc_69946FFB
 * 0000000069946FF7: mov     eax, esi
 * 0000000069946FF9: pop     esi
 * 0000000069946FFA: retn
 * 0000000069946FFB: xor     esi, esi
 * 0000000069946FFD: inc     esi
 * 0000000069946FFE: jmp     short loc_69946FF7
 */
