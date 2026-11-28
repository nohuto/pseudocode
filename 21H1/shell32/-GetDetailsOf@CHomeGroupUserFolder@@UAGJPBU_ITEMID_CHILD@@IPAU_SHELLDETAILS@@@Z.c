/*
 * XREFs of ?GetDetailsOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C623C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDetailsOf@CHomeGroupUserFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C623C0
 * Reason: Hex-Rays returned no pseudocode for 0x69C623C0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C623C0: mov     edi, edi
 * 0000000069C623C2: push    ebp; unsigned int
 * 0000000069C623C3: mov     ebp, esp
 * 0000000069C623C5: push    [ebp+arg_C]; struct _ITEMID_CHILD *
 * 0000000069C623C8: mov     eax, [ebp+this]
 * 0000000069C623CB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069C623CE: sub     eax, 0Ch
 * 0000000069C623D1: push    [ebp+arg_4]; HINSTANCE
 * 0000000069C623D4: neg     eax
 * 0000000069C623D6: sbb     eax, eax
 * 0000000069C623D8: xor     edx, edx
 * 0000000069C623DA: and     eax, [ebp+this]
 * 0000000069C623DD: inc     edx
 * 0000000069C623DE: push    eax; unsigned int
 * 0000000069C623DF: push    ecx; struct COLUMN_INFO *
 * 0000000069C623E0: mov     ecx, offset off_6982A5D0
 * 0000000069C623E5: call    ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z; GetDetailsOfImpl(COLUMN_INFO const *,uint,HINSTANCE__ *,IShellFolder2 *,_ITEMID_CHILD const *,uint,_SHELLDETAILS *)
 * 0000000069C623EA: pop     ebp
 * 0000000069C623EB: retn    10h
 */
