/*
 * XREFs of ?_CanPasteLink@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2430
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z @ 0x698B3D30 (-_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_CanPasteLink@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B2430
 * Reason: Hex-Rays returned no pseudocode for 0x698B2430
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698B2430: mov     edi, edi
 * 00000000698B2432: push    ebp; unsigned int
 * 00000000698B2433: mov     ebp, esp
 * 00000000698B2435: push    [ebp+arg_C]; int
 * 00000000698B2438: mov     edx, [ebp+arg_8]
 * 00000000698B243B: mov     ecx, [ebp+arg_0]
 * 00000000698B243E: push    4; struct IUnknown *
 * 00000000698B2440: call    ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z; _ArePasteEffectsAvailable(IUnknown *,int,ulong,int *)
 * 00000000698B2445: pop     ebp
 * 00000000698B2446: retn    10h
 */
