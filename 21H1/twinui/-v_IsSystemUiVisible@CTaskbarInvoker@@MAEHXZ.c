/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MAEHXZ @ 0x102383E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x10237B47 (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_IsSystemUiVisible@CTaskbarInvoker@@MAEHXZ @ 0x102383E0
 * Reason: Hex-Rays returned no pseudocode for 0x102383E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102383E0: mov     ecx, [ecx+8]
 * 00000000102383E3: push    esi; this
 * 00000000102383E4: call    ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z; TaskbarHelpers::GetTrayWindowForMonitor(IUnknown *,IImmersiveMonitor *)
 * 00000000102383E9: xor     esi, esi
 * 00000000102383EB: test    eax, eax
 * 00000000102383ED: jz      short loc_10238402
 * 00000000102383EF: push    esi
 * 00000000102383F0: push    esi; wParam
 * 00000000102383F1: push    5BFh; Msg
 * 00000000102383F6: push    eax; hWnd
 * 00000000102383F7: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000102383FD: test    eax, eax
 * 00000000102383FF: jz      short loc_10238402
 * 0000000010238401: inc     esi
 * 0000000010238402: mov     eax, esi
 * 0000000010238404: pop     esi
 * 0000000010238405: retn
 */
