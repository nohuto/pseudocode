/*
 * XREFs of ?GetDetailsOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA9AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA9AB0
 * Reason: Hex-Rays returned no pseudocode for 0x69BA9AB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA9AB0: mov     edi, edi
 * 0000000069BA9AB2: push    ebp; unsigned int
 * 0000000069BA9AB3: mov     ebp, esp
 * 0000000069BA9AB5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069BA9AB8: mov     eax, [ebp+this]
 * 0000000069BA9ABB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069BA9ABE: sub     eax, 10h
 * 0000000069BA9AC1: push    [ebp+arg_4]; HINSTANCE
 * 0000000069BA9AC4: neg     eax
 * 0000000069BA9AC6: sbb     eax, eax
 * 0000000069BA9AC8: and     eax, [ebp+this]
 * 0000000069BA9ACB: push    eax; unsigned int
 * 0000000069BA9ACC: push    ecx; struct COLUMN_INFO *
 * 0000000069BA9ACD: push    2
 * 0000000069BA9ACF: pop     edx
 * 0000000069BA9AD0: mov     ecx, offset off_6980BB50
 * 0000000069BA9AD5: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069BA9ADA: pop     ebp
 * 0000000069BA9ADB: retn    10h
 */
