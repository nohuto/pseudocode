/*
 * XREFs of ?GetTypeInfo@CFolderItems@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CCC570
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D (-GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTypeInfo@CFolderItems@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CCC570
 * Reason: Hex-Rays returned no pseudocode for 0x69CCC570
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CCC570: mov     edi, edi
 * 0000000069CCC572: push    ebp; unsigned int
 * 0000000069CCC573: mov     ebp, esp
 * 0000000069CCC575: push    [ebp+arg_C]; unsigned int
 * 0000000069CCC578: mov     ecx, [ebp+this]
 * 0000000069CCC57B: push    [ebp+arg_8]; this
 * 0000000069CCC57E: mov     edx, [ebp+arg_4]
 * 0000000069CCC581: lea     ecx, [ecx+10h]
 * 0000000069CCC584: call    ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z; CImpIDispatch::GetTypeInfo(uint,ulong,ITypeInfo * *)
 * 0000000069CCC589: pop     ebp
 * 0000000069CCC58A: retn    10h
 */
