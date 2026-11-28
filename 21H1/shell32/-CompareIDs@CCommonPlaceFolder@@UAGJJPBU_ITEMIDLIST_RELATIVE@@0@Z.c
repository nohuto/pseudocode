/*
 * XREFs of ?CompareIDs@CCommonPlaceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B10E80
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CompareIDs@CCommonPlaceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B10E80
 * Reason: Hex-Rays returned no pseudocode for 0x69B10E80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B10E80: mov     edi, edi
 * 0000000069B10E82: push    ebp; struct _ITEMIDLIST_RELATIVE *
 * 0000000069B10E83: mov     ebp, esp
 * 0000000069B10E85: mov     ecx, [ebp+this]
 * 0000000069B10E88: push    [ebp+arg_C]; int
 * 0000000069B10E8B: mov     edx, [ebp+arg_4]
 * 0000000069B10E8E: sub     ecx, 14h
 * 0000000069B10E91: push    [ebp+arg_8]; struct IShellFolder2 *
 * 0000000069B10E94: neg     ecx
 * 0000000069B10E96: sbb     ecx, ecx
 * 0000000069B10E98: and     ecx, [ebp+this]
 * 0000000069B10E9B: call    ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z; CompareIDsImpl(IShellFolder2 *,long,_ITEMIDLIST_RELATIVE const *,_ITEMIDLIST_RELATIVE const *)
 * 0000000069B10EA0: pop     ebp
 * 0000000069B10EA1: retn    10h
 */
