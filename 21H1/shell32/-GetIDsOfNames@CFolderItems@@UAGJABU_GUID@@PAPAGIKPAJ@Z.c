/*
 * XREFs of ?GetIDsOfNames@CFolderItems@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CCC540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDsOfNames@CFolderItems@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CCC540
 * Reason: Hex-Rays returned no pseudocode for 0x69CCC540
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CCC540: mov     edi, edi
 * 0000000069CCC542: push    ebp; unsigned int
 * 0000000069CCC543: mov     ebp, esp
 * 0000000069CCC545: push    [ebp+arg_14]; unsigned int
 * 0000000069CCC548: mov     ecx, [ebp+this]
 * 0000000069CCC54B: push    [ebp+arg_10]; unsigned __int16 **
 * 0000000069CCC54E: mov     edx, [ebp+arg_4]
 * 0000000069CCC551: push    [ebp+arg_C]; struct _GUID *
 * 0000000069CCC554: lea     ecx, [ecx+10h]
 * 0000000069CCC557: push    [ebp+arg_8]; this
 * 0000000069CCC55A: call    ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z; CImpIDispatch::GetIDsOfNames(_GUID const &,ushort * *,uint,ulong,long *)
 * 0000000069CCC55F: pop     ebp
 * 0000000069CCC560: retn    18h
 */
