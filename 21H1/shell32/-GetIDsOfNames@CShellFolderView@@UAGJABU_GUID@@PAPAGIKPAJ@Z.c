/*
 * XREFs of ?GetIDsOfNames@CShellFolderView@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC6160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDsOfNames@CShellFolderView@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC6160
 * Reason: Hex-Rays returned no pseudocode for 0x69CC6160
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CC6160: mov     edi, edi
 * 0000000069CC6162: push    ebp; unsigned int
 * 0000000069CC6163: mov     ebp, esp
 * 0000000069CC6165: push    [ebp+arg_14]; unsigned int
 * 0000000069CC6168: mov     ecx, [ebp+this]
 * 0000000069CC616B: push    [ebp+arg_10]; unsigned __int16 **
 * 0000000069CC616E: mov     edx, [ebp+arg_4]
 * 0000000069CC6171: push    [ebp+arg_C]; struct _GUID *
 * 0000000069CC6174: lea     ecx, [ecx+20h]
 * 0000000069CC6177: push    [ebp+arg_8]; this
 * 0000000069CC617A: call    ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z; CImpIDispatch::GetIDsOfNames(_GUID const &,ushort * *,uint,ulong,long *)
 * 0000000069CC617F: pop     ebp
 * 0000000069CC6180: retn    18h
 */
