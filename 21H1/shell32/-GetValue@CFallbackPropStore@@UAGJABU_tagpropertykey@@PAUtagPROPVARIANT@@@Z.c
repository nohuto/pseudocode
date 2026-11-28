/*
 * XREFs of ?GetValue@CFallbackPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B96850
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B9714A (-ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewState.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetValue@CFallbackPropStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B96850
 * Reason: Hex-Rays returned no pseudocode for 0x69B96850
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B96850: mov     edi, edi
 * 0000000069B96852: push    ebp; struct _tagpropertykey *
 * 0000000069B96853: mov     ebp, esp
 * 0000000069B96855: push    [ebp+arg_8]; struct IViewStateInfo *
 * 0000000069B96858: mov     ecx, [ebp+this]
 * 0000000069B9685B: push    [ebp+arg_4]; struct IShellFolder2 *
 * 0000000069B9685E: push    dword ptr [ecx+18h]; struct tagITEMKEY *
 * 0000000069B96861: lea     edx, [ecx+0Ch]
 * 0000000069B96864: push    dword ptr [ecx+14h]; struct IItemStore *
 * 0000000069B96867: mov     ecx, [ecx+8]
 * 0000000069B9686A: call    ?ItemStore_GetPropValueForItem@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z; ItemStore_GetPropValueForItem(IItemStore *,tagITEMKEY const *,IShellFolder2 *,IViewStateInfo *,_tagpropertykey const &,tagPROPVARIANT *)
 * 0000000069B9686F: pop     ebp
 * 0000000069B96870: retn    0Ch
 */
