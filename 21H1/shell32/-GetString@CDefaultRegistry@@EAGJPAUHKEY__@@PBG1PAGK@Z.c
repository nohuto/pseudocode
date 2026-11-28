/*
 * XREFs of ?GetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAGK@Z @ 0x69B37730
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetString@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAGK@Z @ 0x69B37730
 * Reason: Hex-Rays returned no pseudocode for 0x69B37730
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B37730: mov     edi, edi
 * 0000000069B37732: push    ebp; unsigned __int16 *
 * 0000000069B37733: mov     ebp, esp
 * 0000000069B37735: push    [ebp+arg_14]; int
 * 0000000069B37738: mov     edx, [ebp+arg_8]
 * 0000000069B3773B: push    [ebp+pvData]; pvData
 * 0000000069B3773E: mov     ecx, [ebp+arg_4]
 * 0000000069B37741: push    2; dwFlags
 * 0000000069B37743: push    [ebp+lpValue]; lpValue
 * 0000000069B37746: call    ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z; SHRegGetStringEx(HKEY__ *,ushort const *,ushort const *,int,ushort *,ulong)
 * 0000000069B3774B: pop     ebp
 * 0000000069B3774C: retn    18h
 */
