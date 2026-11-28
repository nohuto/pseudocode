/*
 * XREFs of ?DoGlobalFolderOptionsGeneral@@YGXXZ @ 0x69C6BAA3
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?FindAndSetForegroundWindow@@YGHI@Z @ 0x69C6BAF6 (-FindAndSetForegroundWindow@@YGHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DoGlobalFolderOptionsGeneral@@YGXXZ @ 0x69C6BAA3
 * Reason: Hex-Rays returned no pseudocode for 0x69C6BAA3
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C6BAA3: xor     ecx, ecx
 * 0000000069C6BAA5: call    ?FindAndSetForegroundWindow@@YGHI@Z; FindAndSetForegroundWindow(uint)
 * 0000000069C6BAAA: test    eax, eax
 * 0000000069C6BAAC: jnz     short locret_69C6BABD
 * 0000000069C6BAAE: push    eax; pfnCallback
 * 0000000069C6BAAF: push    8; flags
 * 0000000069C6BAB1: push    eax; pData
 * 0000000069C6BAB2: push    offset _lambda_965d61b18136c37ad209b9b685d4c2ab____lambda_invoker_stdcall_; pfnThreadProc
 * 0000000069C6BAB7: call    ds:__imp__SHCreateThread@16; SHCreateThread(x,x,x,x)
 * 0000000069C6BABD: retn
 */
