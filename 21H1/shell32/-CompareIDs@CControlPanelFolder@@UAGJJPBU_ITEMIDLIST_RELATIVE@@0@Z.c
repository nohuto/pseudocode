/*
 * XREFs of ?CompareIDs@CControlPanelFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA9830
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CompareIDs@CControlPanelFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BA9830
 * Reason: Hex-Rays returned no pseudocode for 0x69BA9830
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA9830: mov     edi, edi
 * 0000000069BA9832: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 0000000069BA9833: mov     ebp, esp
 * 0000000069BA9835: mov     ecx, [ebp+this]
 * 0000000069BA9838: push    [ebp+arg_C]; int
 * 0000000069BA983B: mov     edx, [ebp+arg_4]
 * 0000000069BA983E: sub     ecx, 10h
 * 0000000069BA9841: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069BA9844: neg     ecx
 * 0000000069BA9846: sbb     ecx, ecx
 * 0000000069BA9848: and     ecx, [ebp+this]
 * 0000000069BA984B: call    ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z; CompareIDsImpl(IShellFolder2 *,long,_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE const *)
 * 0000000069BA9850: pop     ebp
 * 0000000069BA9851: retn    10h
 */
