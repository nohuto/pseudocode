/*
 * XREFs of __vsnprintf_s @ 0x6997CF3A
 * Callers:
 *     wil::details::WilStringVPrintfWorkerA @ 0x699821C2 (wil--details--WilStringVPrintfWorkerA.c)
 * Callees:
 *     __vsnprintf_s_l @ 0x6997CF08 (__vsnprintf_s_l.c)
 */

/*
 * Hex-Rays decompilation failed for __vsnprintf_s @ 0x6997CF3A
 * Reason: Hex-Rays returned no pseudocode for 0x6997CF3A
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006997CF3A: mov     edi, edi
 * 000000006997CF3C: push    ebp; Locale
 * 000000006997CF3D: mov     ebp, esp
 * 000000006997CF3F: push    dword ptr [ebp+MaxCount+4]; Format
 * 000000006997CF42: push    0
 * 000000006997CF44: push    dword ptr [ebp+MaxCount]; MaxCount
 * 000000006997CF47: push    dword ptr [ebp+BufferCount+4]
 * 000000006997CF4A: push    dword ptr [ebp+BufferCount]; BufferCount
 * 000000006997CF4D: push    [ebp+Buffer]; Buffer
 * 000000006997CF50: call    __vsnprintf_s_l
 * 000000006997CF55: add     esp, 18h
 * 000000006997CF58: pop     ebp
 * 000000006997CF59: retn
 */
