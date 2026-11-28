/*
 * XREFs of _DSA_DestroyCallback@12 @ 0x103D7EB0
 * Callers:
 *     ?InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030CE90 (-InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UAGKXZ @ 0x1030EA90 (-Release@CMultipleValues@@UAGKXZ.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x10115970 (_DSA_Destroy@4.c)
 *     _DSA_EnumCallback@12 @ 0x103D7ED3 (_DSA_EnumCallback@12.c)
 */

/*
 * Hex-Rays decompilation failed for _DSA_DestroyCallback@12 @ 0x103D7EB0
 * Reason: Hex-Rays returned no pseudocode for 0x103D7EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103D7EB0: mov     edi, edi
 * 00000000103D7EB2: push    ebp; pfnCB
 * 00000000103D7EB3: mov     ebp, esp
 * 00000000103D7EB5: mov     edx, [ebp+pfnCB]
 * 00000000103D7EB8: test    edx, edx
 * 00000000103D7EBA: jz      short loc_103D7EC7
 * 00000000103D7EBC: push    [ebp+pData]; hdsa
 * 00000000103D7EBF: mov     ecx, [ebp+hdsa]
 * 00000000103D7EC2: call    _DSA_EnumCallback@12; DSA_EnumCallback(x,x,x)
 * 00000000103D7EC7: push    [ebp+hdsa]; hdsa
 * 00000000103D7ECA: call    _DSA_Destroy@4; DSA_Destroy(x)
 * 00000000103D7ECF: pop     ebp
 * 00000000103D7ED0: retn    0Ch
 */
