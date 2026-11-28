/*
 * XREFs of ?Clone@CEnumChildIDListOverItemCollection@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A3C5F9 (-CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Clone@CEnumChildIDListOverItemCollection@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC40
 * Reason: Hex-Rays returned no pseudocode for 0x69A3CC40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A3CC40: mov     edi, edi
 * 0000000069A3CC42: push    ebp; struct _GUID *
 * 0000000069A3CC43: mov     ebp, esp
 * 0000000069A3CC45: mov     eax, [ebp+this]
 * 0000000069A3CC48: mov     edx, offset __GUID_000214f2_0000_0000_c000_000000000046
 * 0000000069A3CC4D: push    [ebp+ppv]; ppv
 * 0000000069A3CC50: mov     ecx, [eax+0Ch]
 * 0000000069A3CC53: call    ?CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z; CEnumChildIDListOverItemCollection_CreateInstance(IObjectCollection *,_GUID const &,void * *)
 * 0000000069A3CC58: pop     ebp
 * 0000000069A3CC59: retn    8
 */
