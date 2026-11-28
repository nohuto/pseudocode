/*
 * XREFs of ?g_winEventProc@@YGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A920
 * Callers:
 *     <none>
 * Callees:
 *     ?WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A82A (-WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?g_winEventProc@@YGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x1023A920
 * Reason: Hex-Rays returned no pseudocode for 0x1023A920
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023A920: mov     edi, edi
 * 000000001023A922: push    ebp; unsigned int
 * 000000001023A923: mov     ebp, esp
 * 000000001023A925: cmp     ?g_enterpriseChromeManager@@3PAVEnterpriseChromeManager@@A, 0; EnterpriseChromeManager * g_enterpriseChromeManager
 * 000000001023A92C: jz      short loc_1023A93F
 * 000000001023A92E: sub     esp, 0Ch
 * 000000001023A931: push    [ebp+arg_C]; unsigned int
 * 000000001023A934: push    [ebp+arg_8]; HWINEVENTHOOK
 * 000000001023A937: push    [ebp+arg_4]; this
 * 000000001023A93A: call    ?WinEventProc@EnterpriseChromeManager@@QAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z; EnterpriseChromeManager::WinEventProc(HWINEVENTHOOK__ *,ulong,HWND__ *,long,long,ulong,ulong)
 * 000000001023A93F: pop     ebp
 * 000000001023A940: retn    1Ch
 */
