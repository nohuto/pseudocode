/*
 * XREFs of ?GetDetailsOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BBDD70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BBDD70
 * Reason: Hex-Rays returned no pseudocode for 0x69BBDD70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BBDD70: mov     edi, edi
 * 0000000069BBDD72: push    ebp; unsigned int
 * 0000000069BBDD73: mov     ebp, esp
 * 0000000069BBDD75: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069BBDD78: xor     edx, edx
 * 0000000069BBDD7A: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069BBDD7D: inc     edx
 * 0000000069BBDD7E: push    [ebp+arg_4]; HINSTANCE
 * 0000000069BBDD81: push    [ebp+this]; unsigned int
 * 0000000069BBDD84: push    ecx; struct COLUMN_INFO *
 * 0000000069BBDD85: mov     ecx, offset off_6982859C
 * 0000000069BBDD8A: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069BBDD8F: pop     ebp
 * 0000000069BBDD90: retn    10h
 */
