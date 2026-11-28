/*
 * XREFs of ?GetDetailsOf@CCommonPlaceFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B113E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CCommonPlaceFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B113E0
 * Reason: Hex-Rays returned no pseudocode for 0x69B113E0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B113E0: mov     edi, edi
 * 0000000069B113E2: push    ebp; unsigned int
 * 0000000069B113E3: mov     ebp, esp
 * 0000000069B113E5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069B113E8: mov     eax, [ebp+this]
 * 0000000069B113EB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B113EE: sub     eax, 14h
 * 0000000069B113F1: push    [ebp+arg_4]; HINSTANCE
 * 0000000069B113F4: neg     eax
 * 0000000069B113F6: sbb     eax, eax
 * 0000000069B113F8: and     eax, [ebp+this]
 * 0000000069B113FB: push    eax; unsigned int
 * 0000000069B113FC: push    ecx; struct COLUMN_INFO *
 * 0000000069B113FD: push    2
 * 0000000069B113FF: pop     edx
 * 0000000069B11400: mov     ecx, offset off_69827A98
 * 0000000069B11405: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069B1140A: pop     ebp
 * 0000000069B1140B: retn    10h
 */
