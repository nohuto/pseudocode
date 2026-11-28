/*
 * XREFs of ?GetTypeInfo@CFolderItemVerb@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69900160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D (-GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTypeInfo@CFolderItemVerb@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69900160
 * Reason: Hex-Rays returned no pseudocode for 0x69900160
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069900160: mov     edi, edi
 * 0000000069900162: push    ebp; unsigned int
 * 0000000069900163: mov     ebp, esp
 * 0000000069900165: push    [ebp+arg_C]; unsigned int
 * 0000000069900168: mov     ecx, [ebp+this]
 * 000000006990016B: push    [ebp+arg_8]; this
 * 000000006990016E: mov     edx, [ebp+arg_4]
 * 0000000069900171: lea     ecx, [ecx+0Ch]
 * 0000000069900174: call    ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z; CImpIDispatch::GetTypeInfo(uint,ulong,ITypeInfo * *)
 * 0000000069900179: pop     ebp
 * 000000006990017A: retn    10h
 */
