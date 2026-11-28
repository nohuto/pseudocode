/*
 * XREFs of ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43
 * Callers:
 *     ?GetDetailsOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E20 (-GetDetailsOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CCommonPlaceFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B113E0 (-GetDetailsOf@CCommonPlaceFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B13CA0 (-GetDetailsOf@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B68DE0 (-GetDetailsOf@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B831C0 (-GetDetailsOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA5E40 (-GetDetailsOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BA9AB0 (-GetDetailsOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BBDD70 (-GetDetailsOf@CCommandFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C623C0 (-GetDetailsOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z @ 0x698F3E6D (-SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z.c)
 *     ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF2A91 (-DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43
 * Reason: Hex-Rays returned no pseudocode for 0x698F3E43
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F3E43: mov     edi, edi
 * 00000000698F3E45: push    ebp; unsigned int
 * 00000000698F3E46: mov     ebp, esp
 * 00000000698F3E48: push    [ebp+arg_10]; struct _ITEMID_CHILD *
 * 00000000698F3E4B: mov     eax, edx
 * 00000000698F3E4D: mov     edx, [ebp+arg_8]
 * 00000000698F3E50: push    [ebp+arg_C]; struct IShellFolder2 *
 * 00000000698F3E53: test    edx, edx
 * 00000000698F3E55: jnz     loc_699FB2C7
 * 00000000698F3E5B: mov     edx, ecx
 * 00000000698F3E5D: mov     ecx, _g_hinst
 * 00000000698F3E63: push    eax; HINSTANCE
 * 00000000698F3E64: call    ?SHGetDetailsOfInfo@@YGJPAUHINSTANCE__@@PBUCOLUMN_INFO@@IIPAU_SHELLDETAILS@@@Z; SHGetDetailsOfInfo(HINSTANCE__ *,COLUMN_INFO const *,uint,uint,_SHELLDETAILS *)
 * 00000000698F3E69: pop     ebp
 * 00000000698F3E6A: retn    14h
 * 00000000699FB2C7: mov     ecx, [ebp+arg_4]
 * 00000000699FB2CA: call    ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; DetailsOfFromDetailsEx(IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 00000000699FB2CF: jmp     loc_698F3E69
 */
