/*
 * XREFs of ?StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10274F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceManager@@PAUHWINEVENTHOOK__@@@Z @ 0x1026FAD4 (-GetOwner@-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceMa.c)
 *     ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595 (-WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StaticWinEventProc@GamingOverlayExperienceManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10274F70
 * Reason: Hex-Rays returned no pseudocode for 0x10274F70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010274F70: mov     edi, edi
 * 0000000010274F72: push    ebp; unsigned int
 * 0000000010274F73: mov     ebp, esp
 * 0000000010274F75: cmp     [ebp+arg_C], 0
 * 0000000010274F79: jnz     short loc_10274F97
 * 0000000010274F7B: mov     ecx, [ebp+arg_0]
 * 0000000010274F7E: call    ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SGPAVGamingOverlayExperienceManager@@PAUHWINEVENTHOOK__@@@Z; OwnedHWinEventHook<GamingOverlayExperienceManager>::GetOwner(HWINEVENTHOOK__ *)
 * 0000000010274F83: test    eax, eax
 * 0000000010274F85: jz      short loc_10274F97
 * 0000000010274F87: sub     esp, 10h
 * 0000000010274F8A: mov     ecx, eax
 * 0000000010274F8C: push    [ebp+arg_8]; hWnd
 * 0000000010274F8F: push    [ebp+arg_4]; this
 * 0000000010274F92: call    ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z; GamingOverlayExperienceManager::WinEventProc(HWINEVENTHOOK__ *,ulong,HWND__ *,long,long,ulong,ulong)
 * 0000000010274F97: pop     ebp
 * 0000000010274F98: retn    1Ch
 */
