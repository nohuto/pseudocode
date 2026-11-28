/*
 * XREFs of __vsnprintf_s_l @ 0x6997CF08
 * Callers:
 *     __vsnprintf_s @ 0x6997CF3A (__vsnprintf_s.c)
 * Callees:
 *     ___local_stdio_printf_options @ 0x6997B971 (___local_stdio_printf_options.c)
 *     ___stdio_common_vsnprintf_s @ 0x6997CD18 (___stdio_common_vsnprintf_s.c)
 */

/*
 * Hex-Rays decompilation failed for __vsnprintf_s_l @ 0x6997CF08
 * Reason: Hex-Rays returned no pseudocode for 0x6997CF08
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006997CF08: mov     edi, edi
 * 000000006997CF0A: push    ebp; Locale
 * 000000006997CF0B: mov     ebp, esp
 * 000000006997CF0D: push    [ebp+Format]; Format
 * 000000006997CF10: push    dword ptr [ebp+MaxCount+4]
 * 000000006997CF13: push    dword ptr [ebp+MaxCount]; MaxCount
 * 000000006997CF16: push    dword ptr [ebp+BufferCount+4]
 * 000000006997CF19: push    dword ptr [ebp+BufferCount]; BufferCount
 * 000000006997CF1C: push    [ebp+Buffer]; Buffer
 * 000000006997CF1F: call    ___local_stdio_printf_options
 * 000000006997CF24: push    dword ptr [eax+4]
 * 000000006997CF27: push    dword ptr [eax]; Options
 * 000000006997CF29: call    ___stdio_common_vsnprintf_s
 * 000000006997CF2E: add     esp, 20h
 * 000000006997CF31: test    eax, eax
 * 000000006997CF33: jns     short loc_6997CF38
 * 000000006997CF35: or      eax, 0FFFFFFFFh
 * 000000006997CF38: pop     ebp
 * 000000006997CF39: retn
 */
