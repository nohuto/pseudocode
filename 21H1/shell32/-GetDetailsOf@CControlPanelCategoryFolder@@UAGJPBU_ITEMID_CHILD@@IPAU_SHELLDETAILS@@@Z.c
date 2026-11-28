/*
 * XREFs of ?GetDetailsOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E20
 * Reason: Hex-Rays returned no pseudocode for 0x698F3E20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F3E20: mov     edi, edi
 * 00000000698F3E22: push    ebp; unsigned int
 * 00000000698F3E23: mov     ebp, esp
 * 00000000698F3E25: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 00000000698F3E28: xor     edx, edx
 * 00000000698F3E2A: push    [ebp+arg_8]; struct IShellFolder2 *
 * 00000000698F3E2D: inc     edx
 * 00000000698F3E2E: push    [ebp+arg_4]; HINSTANCE
 * 00000000698F3E31: push    [ebp+this]; unsigned int
 * 00000000698F3E34: push    ecx; struct COLUMN_INFO *
 * 00000000698F3E35: mov     ecx, offset off_6980A054
 * 00000000698F3E3A: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 00000000698F3E3F: pop     ebp
 * 00000000698F3E40: retn    10h
 */
