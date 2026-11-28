/*
 * XREFs of ?_RegGetString@CRTFPreviewHandler@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69B2E714
 * Callers:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z @ 0x69B2E3A1 (-_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_RegGetString@CRTFPreviewHandler@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69B2E714
 * Reason: Hex-Rays returned no pseudocode for 0x69B2E714
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2E714: mov     edi, edi
 * 0000000069B2E716: push    ebp; unsigned int
 * 0000000069B2E717: mov     ebp, esp
 * 0000000069B2E719: mov     ecx, [ebp+arg_0]
 * 0000000069B2E71C: test    ecx, ecx
 * 0000000069B2E71E: jz      short loc_69B2E735
 * 0000000069B2E720: push    20h ; ' '; int
 * 0000000069B2E722: push    [ebp+pvData]; pvData
 * 0000000069B2E725: xor     edx, edx
 * 0000000069B2E727: push    2; dwFlags
 * 0000000069B2E729: push    offset stru_6988669C; lpValue
 * 0000000069B2E72E: call    ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z; SHRegGetStringEx(HKEY__ *,ushort const *,ushort const *,int,ushort *,ulong)
 * 0000000069B2E733: jmp     short loc_69B2E73A
 * 0000000069B2E735: mov     eax, 80070057h
 * 0000000069B2E73A: test    eax, eax
 * 0000000069B2E73C: jns     short loc_69B2E74E
 * 0000000069B2E73E: mov     ecx, [ebp+pvData]
 * 0000000069B2E741: push    offset aLucidaConsole; "Lucida Console"
 * 0000000069B2E746: push    20h ; ' '
 * 0000000069B2E748: pop     edx
 * 0000000069B2E749: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069B2E74E: pop     ebp
 * 0000000069B2E74F: retn    14h
 */
