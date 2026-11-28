/*
 * XREFs of ?Invoke@CViewOptionsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4E4 (-_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CViewOptionsCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A3F0
 * Reason: Hex-Rays returned no pseudocode for 0x69A9A3F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A9A3F0: mov     edi, edi
 * 0000000069A9A3F2: push    ebp; struct IShellItemArray *
 * 0000000069A9A3F3: mov     ebp, esp
 * 0000000069A9A3F5: push    ecx; struct IUnknown *
 * 0000000069A9A3F6: mov     ecx, [ebp+this]
 * 0000000069A9A3F9: mov     ecx, [ecx-4]
 * 0000000069A9A3FC: call    ?_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z; _OnExplorerOptions(IUnknown *,IShellItemArray *,IBindCtx *)
 * 0000000069A9A401: pop     ebp
 * 0000000069A9A402: retn    0Ch
 */
