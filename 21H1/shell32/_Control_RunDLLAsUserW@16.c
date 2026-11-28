/*
 * XREFs of _Control_RunDLLAsUserW@16 @ 0x69A7FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _Control_RunDLLAsUserW@16 @ 0x69A7FBC0
 * Reason: Hex-Rays returned no pseudocode for 0x69A7FBC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A7FBC0: mov     edi, edi
 * 0000000069A7FBC2: push    ebp; int
 * 0000000069A7FBC3: mov     ebp, esp
 * 0000000069A7FBC5: mov     ecx, [ebp+arg_0]
 * 0000000069A7FBC8: push    5; unsigned __int16 *
 * 0000000069A7FBCA: push    [ebp+arg_C]; HINSTANCE
 * 0000000069A7FBCD: push    [ebp+arg_8]; HWND
 * 0000000069A7FBD0: call    ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z; CPL_SwitchToOrLaunch(HWND__ *,HINSTANCE__ *,ushort const *,int,ulong)
 * 0000000069A7FBD5: pop     ebp
 * 0000000069A7FBD6: retn    10h
 */
