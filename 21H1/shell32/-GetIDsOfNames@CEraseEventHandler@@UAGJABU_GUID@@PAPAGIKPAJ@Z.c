/*
 * XREFs of ?GetIDsOfNames@CEraseEventHandler@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69A29B40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIDsOfNames@CEraseEventHandler@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69A29B40
 * Reason: Hex-Rays returned no pseudocode for 0x69A29B40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A29B40: mov     edi, edi
 * 0000000069A29B42: push    ebp; unsigned int
 * 0000000069A29B43: mov     ebp, esp
 * 0000000069A29B45: push    [ebp+arg_14]; unsigned int
 * 0000000069A29B48: mov     ecx, [ebp+this]
 * 0000000069A29B4B: push    [ebp+arg_10]; unsigned __int16 **
 * 0000000069A29B4E: mov     edx, [ebp+arg_4]
 * 0000000069A29B51: push    [ebp+arg_C]; struct _GUID *
 * 0000000069A29B54: lea     ecx, [ecx-14h]
 * 0000000069A29B57: push    [ebp+arg_8]; this
 * 0000000069A29B5A: call    ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z; CImpIDispatch::GetIDsOfNames(_GUID const &,ushort * *,uint,ulong,long *)
 * 0000000069A29B5F: pop     ebp
 * 0000000069A29B60: retn    18h
 */
