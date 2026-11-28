/*
 * XREFs of ?GetIDsOfNames@CFolderItemVerbs@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDsOfNames@CFolderItemVerbs@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEA0
 * Reason: Hex-Rays returned no pseudocode for 0x698FFEA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FFEA0: mov     edi, edi
 * 00000000698FFEA2: push    ebp; unsigned int
 * 00000000698FFEA3: mov     ebp, esp
 * 00000000698FFEA5: push    [ebp+arg_14]; unsigned int
 * 00000000698FFEA8: mov     ecx, [ebp+this]
 * 00000000698FFEAB: push    [ebp+arg_10]; unsigned __int16 **
 * 00000000698FFEAE: mov     edx, [ebp+arg_4]
 * 00000000698FFEB1: push    [ebp+arg_C]; struct _GUID *
 * 00000000698FFEB4: lea     ecx, [ecx+0Ch]
 * 00000000698FFEB7: push    [ebp+arg_8]; this
 * 00000000698FFEBA: call    ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z; CImpIDispatch::GetIDsOfNames(_GUID const &,ushort * *,uint,ulong,long *)
 * 00000000698FFEBF: pop     ebp
 * 00000000698FFEC0: retn    18h
 */
