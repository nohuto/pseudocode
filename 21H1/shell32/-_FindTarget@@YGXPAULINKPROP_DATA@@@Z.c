/*
 * XREFs of ?_FindTarget@@YGXPAULINKPROP_DATA@@@Z @ 0x69C49F65
 * Callers:
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z @ 0x69C49B80 (-SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_FindTarget@@YGXPAULINKPROP_DATA@@@Z @ 0x69C49F65
 * Reason: Hex-Rays returned no pseudocode for 0x69C49F65
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C49F65: mov     edi, edi
 * 0000000069C49F67: push    esi; struct IShellLinkW *
 * 0000000069C49F68: mov     esi, ecx
 * 0000000069C49F6A: push    ecx; HWND
 * 0000000069C49F6B: mov     edx, [esi+4]
 * 0000000069C49F6E: mov     ecx, [esi+8]
 * 0000000069C49F71: call    ?SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z; SHFindLinkTarget(HWND__ *,IShellLinkW *,ulong)
 * 0000000069C49F76: test    eax, eax
 * 0000000069C49F78: jnz     short loc_69C49F82
 * 0000000069C49F7A: mov     ecx, esi
 * 0000000069C49F7C: pop     esi
 * 0000000069C49F7D: jmp     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z; _UpdateLinkDlg(LINKPROP_DATA *)
 * 0000000069C49F82: pop     esi
 * 0000000069C49F83: retn
 */
