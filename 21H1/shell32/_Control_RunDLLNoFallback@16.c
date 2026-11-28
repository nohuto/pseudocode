/*
 * XREFs of _Control_RunDLLNoFallback@16 @ 0x69A7FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _Control_RunDLLNoFallback@16 @ 0x69A7FBE0
 * Reason: Hex-Rays returned no pseudocode for 0x69A7FBE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A7FBE0: mov     edi, edi
 * 0000000069A7FBE2: push    ebp; int
 * 0000000069A7FBE3: mov     ebp, esp
 * 0000000069A7FBE5: mov     ecx, [ebp+arg_0]
 * 0000000069A7FBE8: push    3; unsigned __int16 *
 * 0000000069A7FBEA: push    [ebp+arg_C]; HINSTANCE
 * 0000000069A7FBED: push    [ebp+arg_8]; HWND
 * 0000000069A7FBF0: call    ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z; CPL_SwitchToOrLaunch(HWND__ *,HINSTANCE__ *,ushort const *,int,ulong)
 * 0000000069A7FBF5: pop     ebp
 * 0000000069A7FBF6: retn    10h
 */
