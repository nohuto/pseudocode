/*
 * XREFs of ?GetDetailsOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B13CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B13CA0
 * Reason: Hex-Rays returned no pseudocode for 0x69B13CA0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B13CA0: mov     edi, edi
 * 0000000069B13CA2: push    ebp; unsigned int
 * 0000000069B13CA3: mov     ebp, esp
 * 0000000069B13CA5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069B13CA8: mov     eax, [ebp+this]
 * 0000000069B13CAB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B13CAE: sub     eax, 14h
 * 0000000069B13CB1: push    [ebp+arg_4]; HINSTANCE
 * 0000000069B13CB4: neg     eax
 * 0000000069B13CB6: sbb     eax, eax
 * 0000000069B13CB8: xor     edx, edx
 * 0000000069B13CBA: and     eax, [ebp+this]
 * 0000000069B13CBD: inc     edx
 * 0000000069B13CBE: push    eax; unsigned int
 * 0000000069B13CBF: push    ecx; struct COLUMN_INFO *
 * 0000000069B13CC0: mov     ecx, offset off_69827AD0
 * 0000000069B13CC5: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069B13CCA: pop     ebp
 * 0000000069B13CCB: retn    10h
 */
