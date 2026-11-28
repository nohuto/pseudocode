/*
 * XREFs of ?SetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAG@Z @ 0x69B37F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAG@Z @ 0x69B37F90
 * Reason: Hex-Rays returned no pseudocode for 0x69B37F90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B37F90: mov     edi, edi
 * 0000000069B37F92: push    ebp; unsigned __int16 *
 * 0000000069B37F93: mov     ebp, esp
 * 0000000069B37F95: push    [ebp+arg_10]; unsigned __int16 *
 * 0000000069B37F98: mov     edx, [ebp+arg_8]
 * 0000000069B37F9B: push    [ebp+lpValueName]; lpValueName
 * 0000000069B37F9E: mov     ecx, [ebp+arg_4]
 * 0000000069B37FA1: call    ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z; SHRegSetString(HKEY__ *,ushort const *,ushort const *,ushort const *)
 * 0000000069B37FA6: pop     ebp
 * 0000000069B37FA7: retn    14h
 */
