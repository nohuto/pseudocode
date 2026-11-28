/*
 * XREFs of ?Clone@CEnumChildIDListArray@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z @ 0x69A49F1E (-_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Clone@CEnumChildIDListArray@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC20
 * Reason: Hex-Rays returned no pseudocode for 0x69A3CC20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A3CC20: mov     edi, edi
 * 0000000069A3CC22: push    ebp; unsigned int
 * 0000000069A3CC23: mov     ebp, esp
 * 0000000069A3CC25: mov     ecx, [ebp+this]
 * 0000000069A3CC28: push    [ebp+arg_4]; unsigned int
 * 0000000069A3CC2B: push    dword ptr [ecx+14h]; struct _ITEMID_CHILD **
 * 0000000069A3CC2E: mov     edx, [ecx+10h]
 * 0000000069A3CC31: mov     ecx, [ecx+0Ch]
 * 0000000069A3CC34: call    ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z; _CreateIEnumIDListOnIDLists(_ITEMID_CHILD const * const *,uint,uint,IEnumIDList * *)
 * 0000000069A3CC39: pop     ebp
 * 0000000069A3CC3A: retn    8
 */
