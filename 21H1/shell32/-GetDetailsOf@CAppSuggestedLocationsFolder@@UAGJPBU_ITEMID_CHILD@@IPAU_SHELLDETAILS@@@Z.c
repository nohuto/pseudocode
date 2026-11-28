/*
 * XREFs of ?GetDetailsOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA5E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA5E40
 * Reason: Hex-Rays returned no pseudocode for 0x69BA5E40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA5E40: mov     edi, edi
 * 0000000069BA5E42: push    ebp; unsigned int
 * 0000000069BA5E43: mov     ebp, esp
 * 0000000069BA5E45: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069BA5E48: mov     eax, [ebp+this]
 * 0000000069BA5E4B: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069BA5E4E: sub     eax, 14h
 * 0000000069BA5E51: push    [ebp+arg_4]; HINSTANCE
 * 0000000069BA5E54: neg     eax
 * 0000000069BA5E56: sbb     eax, eax
 * 0000000069BA5E58: and     eax, [ebp+this]
 * 0000000069BA5E5B: push    eax; unsigned int
 * 0000000069BA5E5C: push    ecx; struct COLUMN_INFO *
 * 0000000069BA5E5D: push    2
 * 0000000069BA5E5F: pop     edx
 * 0000000069BA5E60: mov     ecx, offset off_69828220
 * 0000000069BA5E65: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069BA5E6A: pop     ebp
 * 0000000069BA5E6B: retn    10h
 */
