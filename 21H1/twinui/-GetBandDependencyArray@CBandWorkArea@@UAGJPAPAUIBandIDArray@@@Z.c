/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z @ 0x100FB940
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z @ 0x100FB9C4 (-s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z @ 0x100FB940
 * Reason: Hex-Rays returned no pseudocode for 0x100FB940
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100FB940: mov     edi, edi
 * 00000000100FB942: push    ebp; struct _DSA *
 * 00000000100FB943: mov     ebp, esp
 * 00000000100FB945: mov     eax, [ebp+this]
 * 00000000100FB948: mov     edx, [ebp+arg_4]
 * 00000000100FB94B: mov     ecx, [eax+10h]
 * 00000000100FB94E: call    ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z; CBandIDArray::s_CreateInstance(_DSA * const,IBandIDArray * *)
 * 00000000100FB953: pop     ebp
 * 00000000100FB954: retn    8
 */
