/*
 * XREFs of ?CompareIDs@CTasksFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CompareIDs@CTasksFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B826F0
 * Reason: Hex-Rays returned no pseudocode for 0x69B826F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B826F0: mov     edi, edi
 * 0000000069B826F2: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 0000000069B826F3: mov     ebp, esp
 * 0000000069B826F5: push    [ebp+arg_C]; int
 * 0000000069B826F8: mov     edx, [ebp+arg_4]
 * 0000000069B826FB: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B826FE: mov     ecx, [ebp+this]
 * 0000000069B82701: call    ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z; CompareIDsImpl(IShellFolder2 *,long,_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE const *)
 * 0000000069B82706: pop     ebp
 * 0000000069B82707: retn    10h
 */
