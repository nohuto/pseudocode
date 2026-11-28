/*
 * XREFs of ?GetDWORD@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAK@Z @ 0x69B376A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDWORD@CDefaultRegistry@@EAGJPAUHKEY__@@PBG1PAK@Z @ 0x69B376A0
 * Reason: Hex-Rays returned no pseudocode for 0x69B376A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B376A0: mov     edi, edi
 * 0000000069B376A2: push    ebp; unsigned __int16 *
 * 0000000069B376A3: mov     ebp, esp
 * 0000000069B376A5: push    [ebp+pvData]; pvData
 * 0000000069B376A8: mov     edx, [ebp+arg_8]
 * 0000000069B376AB: push    [ebp+lpValue]; lpValue
 * 0000000069B376AE: mov     ecx, [ebp+arg_4]
 * 0000000069B376B1: call    ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z; SHRegGetDWORD(HKEY__ *,ushort const *,ushort const *,ulong *)
 * 0000000069B376B6: pop     ebp
 * 0000000069B376B7: retn    14h
 */
