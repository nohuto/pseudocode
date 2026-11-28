/*
 * XREFs of ?GetValue@CCategorizableItemOnItemStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69A81A90
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B9714A (-ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewState.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetValue@CCategorizableItemOnItemStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69A81A90
 * Reason: Hex-Rays returned no pseudocode for 0x69A81A90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A81A90: mov     edi, edi
 * 0000000069A81A92: push    ebp; struct _tagpropertykey *
 * 0000000069A81A93: mov     ebp, esp
 * 0000000069A81A95: push    [ebp+arg_8]; struct IViewStateInfo *
 * 0000000069A81A98: mov     ecx, [ebp+this]
 * 0000000069A81A9B: push    [ebp+arg_4]; struct IShellFolder2 *
 * 0000000069A81A9E: push    0; struct tagITEMKEY *
 * 0000000069A81AA0: push    dword ptr [ecx+14h]; struct IItemStore *
 * 0000000069A81AA3: lea     edx, [ecx+8]
 * 0000000069A81AA6: mov     ecx, [ecx+10h]
 * 0000000069A81AA9: call    ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z; ItemStore_GetPropValueForItem(IItemStore *,tagITEMKEY const *,IShellFolder2 *,IViewStateInfo *,_tagpropertykey const &,tagPROPVARIANT *)
 * 0000000069A81AAE: pop     ebp
 * 0000000069A81AAF: retn    0Ch
 */
