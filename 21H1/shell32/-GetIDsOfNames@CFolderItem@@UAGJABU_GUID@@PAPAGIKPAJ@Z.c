/*
 * XREFs of ?GetIDsOfNames@CFolderItem@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC7940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDsOfNames@CFolderItem@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC7940
 * Reason: Hex-Rays returned no pseudocode for 0x69CC7940
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC7940: mov     edi, edi
 * 0000000069CC7942: push    ebp; unsigned int
 * 0000000069CC7943: mov     ebp, esp
 * 0000000069CC7945: push    [ebp+arg_14]; unsigned int
 * 0000000069CC7948: mov     ecx, [ebp+this]
 * 0000000069CC794B: push    [ebp+arg_10]; unsigned __int16 **
 * 0000000069CC794E: mov     edx, [ebp+arg_4]
 * 0000000069CC7951: push    [ebp+arg_C]; struct _GUID *
 * 0000000069CC7954: lea     ecx, [ecx+14h]
 * 0000000069CC7957: push    [ebp+arg_8]; this
 * 0000000069CC795A: call    ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z; CImpIDispatch::GetIDsOfNames(_GUID const &,ushort * *,uint,ulong,long *)
 * 0000000069CC795F: pop     ebp
 * 0000000069CC7960: retn    18h
 */
