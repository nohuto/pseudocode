/*
 * XREFs of ?SetDWORD@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1K@Z @ 0x69B37F20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetDWORD@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1K@Z @ 0x69B37F20
 * Reason: Hex-Rays returned no pseudocode for 0x69B37F20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B37F20: mov     edi, edi
 * 0000000069B37F22: push    ebp; unsigned __int16 *
 * 0000000069B37F23: mov     ebp, esp
 * 0000000069B37F25: push    [ebp+arg_10]; unsigned __int16 *
 * 0000000069B37F28: mov     edx, [ebp+arg_8]
 * 0000000069B37F2B: push    [ebp+lpValueName]; lpValueName
 * 0000000069B37F2E: mov     ecx, [ebp+arg_4]
 * 0000000069B37F31: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069B37F36: pop     ebp
 * 0000000069B37F37: retn    14h
 */
