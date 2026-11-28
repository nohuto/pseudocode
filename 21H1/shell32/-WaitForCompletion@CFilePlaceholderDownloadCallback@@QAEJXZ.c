/*
 * XREFs of ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ @ 0x69C162BC
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ @ 0x69C162BC
 * Reason: Hex-Rays returned no pseudocode for 0x69C162BC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C162BC: mov     edi, edi
 * 0000000069C162BE: push    esi; unsigned int
 * 0000000069C162BF: push    0; unsigned int
 * 0000000069C162C1: mov     esi, ecx
 * 0000000069C162C3: push    1CFFh; unsigned int
 * 0000000069C162C8: push    0FFFFFFFFh; void **
 * 0000000069C162CA: push    1; HWND
 * 0000000069C162CC: lea     edx, [esi+20h]
 * 0000000069C162CF: call    ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z; SHProcessMessagesUntilEventsEx(HWND__ *,void * *,ulong,ulong,ulong,ulong)
 * 0000000069C162D4: test    eax, eax
 * 0000000069C162D6: jnz     short loc_69C162DD
 * 0000000069C162D8: mov     eax, [esi+24h]
 * 0000000069C162DB: pop     esi
 * 0000000069C162DC: retn
 * 0000000069C162DD: mov     eax, 80004005h
 * 0000000069C162E2: pop     esi
 * 0000000069C162E3: retn
 */
