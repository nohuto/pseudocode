/*
 * XREFs of _SHELL32_AreAllItemsAvailable@12 @ 0x6990CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z @ 0x6990CD6B (-AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_AreAllItemsAvailable@12 @ 0x6990CD50
 * Reason: Hex-Rays returned no pseudocode for 0x6990CD50
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006990CD50: mov     edi, edi
 * 000000006990CD52: push    ebp; HWND
 * 000000006990CD53: mov     ebp, esp
 * 000000006990CD55: cmp     [ebp+arg_0], 0
 * 000000006990CD59: push    [ebp+arg_8]; void *
 * 000000006990CD5C: mov     edx, [ebp+arg_4]
 * 000000006990CD5F: setnz   cl
 * 000000006990CD62: call    ?AreAllItemsAvailable@@YGJ_NPAUHWND__@@PAUIShellItemArray@@@Z; AreAllItemsAvailable(bool,HWND__ *,IShellItemArray *)
 * 000000006990CD67: pop     ebp
 * 000000006990CD68: retn    0Ch
 */
