/*
 * XREFs of ?DoGlobalFolderOptionsSearch@@YGXXZ @ 0x69C6BABE
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?FindAndSetForegroundWindow@@YGHI@Z @ 0x69C6BAF6 (-FindAndSetForegroundWindow@@YGHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DoGlobalFolderOptionsSearch@@YGXXZ @ 0x69C6BABE
 * Reason: Hex-Rays returned no pseudocode for 0x69C6BABE
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C6BABE: push    2
 * 0000000069C6BAC0: pop     ecx
 * 0000000069C6BAC1: call    ?FindAndSetForegroundWindow@@YGHI@Z; FindAndSetForegroundWindow(uint)
 * 0000000069C6BAC6: test    eax, eax
 * 0000000069C6BAC8: jnz     short locret_69C6BAD9
 * 0000000069C6BACA: push    eax; pfnCallback
 * 0000000069C6BACB: push    8; flags
 * 0000000069C6BACD: push    eax; pData
 * 0000000069C6BACE: push    offset _lambda_2e1195d47a1ef7a1902fc46028998597____lambda_invoker_stdcall_; pfnThreadProc
 * 0000000069C6BAD3: call    ds:__imp__SHCreateThread@16; SHCreateThread(x,x,x,x)
 * 0000000069C6BAD9: retn
 */
