/*
 * XREFs of ?_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ @ 0x102FD778
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x101B5EB6 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ @ 0x102FD778
 * Reason: Hex-Rays returned no pseudocode for 0x102FD778
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102FD778: mov     edi, edi
 * 00000000102FD77A: push    esi; void *
 * 00000000102FD77B: mov     esi, ecx
 * 00000000102FD77D: push    0FFFFFFFFh; HWND
 * 00000000102FD77F: mov     edx, [esi+18h]
 * 00000000102FD782: call    ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z; SHProcessMessagesUntilEvent(HWND__ *,void *,ulong)
 * 00000000102FD787: test    eax, eax
 * 00000000102FD789: jnz     short loc_102FD790
 * 00000000102FD78B: mov     eax, [esi+1Ch]
 * 00000000102FD78E: pop     esi
 * 00000000102FD78F: retn
 * 00000000102FD790: call    ds:__imp__GetLastError@0; GetLastError()
 * 00000000102FD796: test    eax, eax
 * 00000000102FD798: jle     short loc_102FD7A4
 * 00000000102FD79A: movzx   eax, ax
 * 00000000102FD79D: or      eax, 80070000h
 * 00000000102FD7A2: test    eax, eax
 * 00000000102FD7A4: js      short loc_102FD7AB
 * 00000000102FD7A6: mov     eax, 80004005h
 * 00000000102FD7AB: pop     esi
 * 00000000102FD7AC: retn
 */
