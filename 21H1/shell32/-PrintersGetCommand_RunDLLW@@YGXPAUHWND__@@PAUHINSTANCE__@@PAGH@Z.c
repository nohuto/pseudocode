/*
 * XREFs of ?PrintersGetCommand_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D60
 * Callers:
 *     <none>
 * Callees:
 *     ?PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D75 (-PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PrintersGetCommand_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D60
 * Reason: Hex-Rays returned no pseudocode for 0x69A35D60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A35D60: mov     edi, edi
 * 0000000069A35D62: push    ebp; unsigned __int16 *
 * 0000000069A35D63: mov     ebp, esp
 * 0000000069A35D65: push    ecx; HINSTANCE
 * 0000000069A35D66: push    [ebp+pszStart]; pszStart
 * 0000000069A35D69: mov     ecx, [ebp+arg_0]
 * 0000000069A35D6C: call    ?PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z; PrintersGetCommand_RunDLL_Common(HWND__ *,HINSTANCE__ *,ushort *,int)
 * 0000000069A35D71: pop     ebp
 * 0000000069A35D72: retn    10h
 */
