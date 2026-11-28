/*
 * XREFs of _SHELL32_HandleUnrecognizedFileSystem@16 @ 0x69AD48B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHELL32_HandleUnrecognizedFileSystem@16 @ 0x69AD48B0
 * Reason: Hex-Rays returned no pseudocode for 0x69AD48B0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AD48B0: mov     edi, edi
 * 0000000069AD48B2: push    ebp; char
 * 0000000069AD48B3: mov     ebp, esp
 * 0000000069AD48B5: push    [ebp+arg_C]; struct IUnknown *
 * 0000000069AD48B8: mov     edx, [ebp+arg_4]
 * 0000000069AD48BB: push    [ebp+arg_8]; HWND
 * 0000000069AD48BE: mov     ecx, [ebp+arg_0]
 * 0000000069AD48C1: call    ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z; HandleUnrecognizedFileSystem(HWND__ *,IUnknown *,char,CMountPoint *)
 * 0000000069AD48C6: pop     ebp
 * 0000000069AD48C7: retn    10h
 */
