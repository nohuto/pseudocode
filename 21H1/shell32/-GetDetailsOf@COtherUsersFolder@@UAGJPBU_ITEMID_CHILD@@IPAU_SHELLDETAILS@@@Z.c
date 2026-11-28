/*
 * XREFs of ?GetDetailsOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B68DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B68DE0
 * Reason: Hex-Rays returned no pseudocode for 0x69B68DE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B68DE0: mov     edi, edi
 * 0000000069B68DE2: push    ebp; unsigned int
 * 0000000069B68DE3: mov     ebp, esp
 * 0000000069B68DE5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069B68DE8: mov     eax, [ebp+this]
 * 0000000069B68DEB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B68DEE: sub     eax, 0Ch
 * 0000000069B68DF1: push    [ebp+arg_4]; HINSTANCE
 * 0000000069B68DF4: neg     eax
 * 0000000069B68DF6: sbb     eax, eax
 * 0000000069B68DF8: xor     edx, edx
 * 0000000069B68DFA: and     eax, [ebp+this]
 * 0000000069B68DFD: inc     edx
 * 0000000069B68DFE: push    eax; unsigned int
 * 0000000069B68DFF: push    ecx; struct COLUMN_INFO *
 * 0000000069B68E00: mov     ecx, offset off_69828040
 * 0000000069B68E05: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069B68E0A: pop     ebp
 * 0000000069B68E0B: retn    10h
 */
