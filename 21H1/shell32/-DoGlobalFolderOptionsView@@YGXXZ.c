/*
 * XREFs of ?DoGlobalFolderOptionsView@@YGXXZ @ 0x69C6BADA
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?FindAndSetForegroundWindow@@YGHI@Z @ 0x69C6BAF6 (-FindAndSetForegroundWindow@@YGHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DoGlobalFolderOptionsView@@YGXXZ @ 0x69C6BADA
 * Reason: Hex-Rays returned no pseudocode for 0x69C6BADA
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C6BADA: xor     ecx, ecx
 * 0000000069C6BADC: inc     ecx
 * 0000000069C6BADD: call    ?FindAndSetForegroundWindow@@YGHI@Z; FindAndSetForegroundWindow(uint)
 * 0000000069C6BAE2: test    eax, eax
 * 0000000069C6BAE4: jnz     short locret_69C6BAF5
 * 0000000069C6BAE6: push    eax; pfnCallback
 * 0000000069C6BAE7: push    8; flags
 * 0000000069C6BAE9: push    eax; pData
 * 0000000069C6BAEA: push    offset _lambda_8e3412e7acac85e01b7a57998f5aa3f9____lambda_invoker_stdcall_; pfnThreadProc
 * 0000000069C6BAEF: call    ds:__imp__SHCreateThread@16; SHCreateThread(x,x,x,x)
 * 0000000069C6BAF5: retn
 */
