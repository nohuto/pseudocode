/*
 * XREFs of ?GetTypeInfo@CFolderItemsMultiLevel@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC7AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D (-GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTypeInfo@CFolderItemsMultiLevel@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC7AF0
 * Reason: Hex-Rays returned no pseudocode for 0x69CC7AF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC7AF0: mov     edi, edi
 * 0000000069CC7AF2: push    ebp; unsigned int
 * 0000000069CC7AF3: mov     ebp, esp
 * 0000000069CC7AF5: push    [ebp+arg_C]; unsigned int
 * 0000000069CC7AF8: mov     ecx, [ebp+this]
 * 0000000069CC7AFB: push    [ebp+arg_8]; this
 * 0000000069CC7AFE: mov     edx, [ebp+arg_4]
 * 0000000069CC7B01: lea     ecx, [ecx+14h]
 * 0000000069CC7B04: call    ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z; CImpIDispatch::GetTypeInfo(uint,ulong,ITypeInfo * *)
 * 0000000069CC7B09: pop     ebp
 * 0000000069CC7B0A: retn    10h
 */
