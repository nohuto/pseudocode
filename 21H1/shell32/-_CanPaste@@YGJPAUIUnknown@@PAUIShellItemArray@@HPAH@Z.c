/*
 * XREFs of ?_CanPaste@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2410
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z @ 0x698B3D30 (-_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_CanPaste@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2410
 * Reason: Hex-Rays returned no pseudocode for 0x698B2410
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698B2410: mov     edi, edi
 * 00000000698B2412: push    ebp; unsigned int
 * 00000000698B2413: mov     ebp, esp
 * 00000000698B2415: push    [ebp+arg_C]; int
 * 00000000698B2418: mov     edx, [ebp+arg_8]
 * 00000000698B241B: mov     ecx, [ebp+arg_0]
 * 00000000698B241E: push    3; struct IUnknown *
 * 00000000698B2420: call    ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z; _ArePasteEffectsAvailable(IUnknown *,int,ulong,int *)
 * 00000000698B2425: pop     ebp
 * 00000000698B2426: retn    10h
 */
