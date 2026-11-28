/*
 * XREFs of ?GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75110
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z @ 0x69C75A17 (-_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69C757F3 (-_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75110
 * Reason: Hex-Rays returned no pseudocode for 0x69C75110
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C75110: mov     edi, edi
 * 0000000069C75112: push    ebp; unsigned int
 * 0000000069C75113: mov     ebp, esp
 * 0000000069C75115: mov     ecx, [ebp+arg_4]; this
 * 0000000069C75118: mov     eax, 80070057h
 * 0000000069C7511D: test    ecx, ecx
 * 0000000069C7511F: jz      short loc_69C75153
 * 0000000069C75121: mov     edx, [ebp+arg_8]
 * 0000000069C75124: test    edx, edx
 * 0000000069C75126: jz      short loc_69C75153
 * 0000000069C75128: push    esi
 * 0000000069C75129: xor     esi, esi
 * 0000000069C7512B: cmp     [ebp+arg_C], 1
 * 0000000069C7512F: mov     [ecx], si
 * 0000000069C75132: pop     esi
 * 0000000069C75133: jbe     short loc_69C75147
 * 0000000069C75135: cmp     [ebp+arg_C], 2
 * 0000000069C75139: jnz     short loc_69C75153
 * 0000000069C7513B: push    edx; unsigned int
 * 0000000069C7513C: push    ecx; unsigned __int16 *
 * 0000000069C7513D: sub     esp, 0Ch
 * 0000000069C75140: call    ?_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z; CActiveDesktop::_GetWallpaperPath(HKEY__ *,ushort const *,ushort const *,ushort *,ulong)
 * 0000000069C75145: jmp     short loc_69C75153
 * 0000000069C75147: mov     eax, [ebp+this]
 * 0000000069C7514A: add     eax, 18h
 * 0000000069C7514D: push    eax; unsigned __int16 *
 * 0000000069C7514E: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069C75153: pop     ebp
 * 0000000069C75154: retn    10h
 */
