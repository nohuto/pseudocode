/*
 * XREFs of ?GetTypeInfo@CShellFolderView@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC6210
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D (-GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTypeInfo@CShellFolderView@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC6210
 * Reason: Hex-Rays returned no pseudocode for 0x69CC6210
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC6210: mov     edi, edi
 * 0000000069CC6212: push    ebp; unsigned int
 * 0000000069CC6213: mov     ebp, esp
 * 0000000069CC6215: push    [ebp+arg_C]; unsigned int
 * 0000000069CC6218: mov     ecx, [ebp+this]
 * 0000000069CC621B: push    [ebp+arg_8]; this
 * 0000000069CC621E: mov     edx, [ebp+arg_4]
 * 0000000069CC6221: lea     ecx, [ecx+20h]
 * 0000000069CC6224: call    ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z; CImpIDispatch::GetTypeInfo(uint,ulong,ITypeInfo * *)
 * 0000000069CC6229: pop     ebp
 * 0000000069CC622A: retn    10h
 */
