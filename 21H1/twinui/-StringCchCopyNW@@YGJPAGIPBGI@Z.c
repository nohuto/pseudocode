/*
 * XREFs of ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x100A3DBC
 * Callers:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x101AEDF2 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?GetProcessArgsByPID@Common@@YGJKPAGPAK@Z @ 0x101E1347 (-GetProcessArgsByPID@Common@@YGJKPAGPAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x100A3E00 (StringCopyWorkerW.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x100A3DBC
 * Reason: Hex-Rays returned no pseudocode for 0x100A3DBC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A3DBC: mov     edi, edi
 * 00000000100A3DBE: push    ebp; pcchNewDestLength
 * 00000000100A3DBF: mov     ebp, esp
 * 00000000100A3DC1: xor     eax, eax
 * 00000000100A3DC3: test    edx, edx
 * 00000000100A3DC5: jz      short loc_100A3DF0
 * 00000000100A3DC7: cmp     edx, 7FFFFFFFh
 * 00000000100A3DCD: ja      short loc_100A3DF0
 * 00000000100A3DCF: test    eax, eax
 * 00000000100A3DD1: js      short loc_100A3DF7
 * 00000000100A3DD3: cmp     dword ptr [ebp+cchDest+4], 7FFFFFFEh
 * 00000000100A3DDA: ja      loc_1018104A
 * 00000000100A3DE0: push    dword ptr [ebp+cchDest+4]
 * 00000000100A3DE3: push    dword ptr [ebp+cchDest]; cchDest
 * 00000000100A3DE6: push    ecx; pszDest
 * 00000000100A3DE7: call    StringCopyWorkerW
 * 00000000100A3DEC: pop     ebp
 * 00000000100A3DED: retn    8
 * 00000000100A3DF0: mov     eax, 80070057h
 * 00000000100A3DF5: jmp     short loc_100A3DCF
 * 00000000100A3DF7: test    edx, edx
 * 00000000100A3DF9: jz      short loc_100A3DEC
 * 00000000100A3DFB: jmp     loc_1018104F
 * 000000001018104A: mov     eax, 80070057h
 * 000000001018104F: xor     edx, edx
 * 0000000010181051: mov     [ecx], dx
 * 0000000010181054: jmp     loc_100A3DEC
 */
