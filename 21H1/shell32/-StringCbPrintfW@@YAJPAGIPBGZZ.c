/*
 * XREFs of ?StringCbPrintfW@@YAJPAGIPBGZZ @ 0x69ACCCC1
 * Callers:
 *     ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC (-PublishDeviceIDWnf@@YGJPBG0@Z.c)
 * Callees:
 *     StringVPrintfWorkerW_1 @ 0x69A10E25 (StringVPrintfWorkerW_1.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCbPrintfW@@YAJPAGIPBGZZ @ 0x69ACCCC1
 * Reason: Hex-Rays returned no pseudocode for 0x69ACCCC1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ACCCC1: mov     edi, edi
 * 0000000069ACCCC3: push    ebp; pcchNewDestLength
 * 0000000069ACCCC4: mov     ebp, esp
 * 0000000069ACCCC6: mov     edx, [ebp+arg_4]
 * 0000000069ACCCC9: mov     ecx, [ebp+pszDest]
 * 0000000069ACCCCC: shr     edx, 1
 * 0000000069ACCCCE: mov     eax, edx
 * 0000000069ACCCD0: neg     eax
 * 0000000069ACCCD2: sbb     eax, eax
 * 0000000069ACCCD4: and     eax, 7FF8FFA9h
 * 0000000069ACCCD9: add     eax, 80070057h
 * 0000000069ACCCDE: test    edx, edx
 * 0000000069ACCCE0: jz      short loc_69ACCCEF
 * 0000000069ACCCE2: lea     eax, [ebp+cchDest+4]
 * 0000000069ACCCE5: push    eax
 * 0000000069ACCCE6: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069ACCCE9: push    ecx; pszDest
 * 0000000069ACCCEA: call    StringVPrintfWorkerW_1
 * 0000000069ACCCEF: pop     ebp
 * 0000000069ACCCF0: retn
 */
