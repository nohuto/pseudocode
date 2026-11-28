/*
 * XREFs of ?GetDetailsOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B831C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B831C0
 * Reason: Hex-Rays returned no pseudocode for 0x69B831C0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B831C0: mov     edi, edi
 * 0000000069B831C2: push    ebp; unsigned int
 * 0000000069B831C3: mov     ebp, esp
 * 0000000069B831C5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069B831C8: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B831CB: push    [ebp+arg_4]; HINSTANCE
 * 0000000069B831CE: push    [ebp+this]; unsigned int
 * 0000000069B831D1: push    ecx; struct COLUMN_INFO *
 * 0000000069B831D2: push    4
 * 0000000069B831D4: pop     edx
 * 0000000069B831D5: mov     ecx, offset off_698280C8
 * 0000000069B831DA: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069B831DF: pop     ebp
 * 0000000069B831E0: retn    10h
 */
