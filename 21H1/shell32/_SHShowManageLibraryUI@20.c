/*
 * XREFs of _SHShowManageLibraryUI@20 @ 0x69C98050
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 */

/*
 * Hex-Rays decompilation failed for _SHShowManageLibraryUI@20 @ 0x69C98050
 * Reason: Hex-Rays returned no pseudocode for 0x69C98050
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C98050: mov     edi, edi
 * 0000000069C98052: push    ebp; unsigned __int16 *
 * 0000000069C98053: mov     ebp, esp
 * 0000000069C98055: push    [ebp+lmdOptions]; unsigned __int16 *
 * 0000000069C98058: mov     edx, [ebp+hwndOwner]
 * 0000000069C9805B: push    [ebp+pszInstruction]; HWND
 * 0000000069C9805E: mov     ecx, [ebp+psiLibrary]
 * 0000000069C98061: push    [ebp+pszTitle]; struct IShellItem *
 * 0000000069C98064: call    ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z; CManageLibraryDialog::ShowDialog(IShellItem *,HWND__ *,ushort const *,ushort const *,LIBRARYMANAGEDIALOGOPTIONS)
 * 0000000069C98069: pop     ebp
 * 0000000069C9806A: retn    14h
 */
