/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 *     ?GetWallpaperOptions@CActiveDesktop@@UAGJPAU_tagWALLPAPEROPT@@K@Z @ 0x69C75160 (-GetWallpaperOptions@CActiveDesktop@@UAGJPAU_tagWALLPAPEROPT@@K@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F (-_ReadWallpaper@CActiveDesktop@@AAEHXZ.c)
 * Callees:
 *     ?GetIntFromReg@@YGHPAUHKEY__@@PBG1H@Z @ 0x69916786 (-GetIntFromReg@@YGHPAUHKEY__@@PBG1H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C
 * Reason: Hex-Rays returned no pseudocode for 0x6991672C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006991672C: mov     edi, edi
 * 000000006991672E: push    esi; unsigned __int16 *
 * 000000006991672F: push    1; unsigned __int16 *
 * 0000000069916731: push    offset stru_69841424; HKEY
 * 0000000069916736: mov     esi, ecx
 * 0000000069916738: call    ?GetIntFromReg@@YGHPAUHKEY__@@PBG1H@Z; GetIntFromReg(HKEY__ *,ushort const *,ushort const *,int)
 * 000000006991673D: test    eax, eax
 * 000000006991673F: jnz     short loc_69916769
 * 0000000069916741: push    0Ah; unsigned __int16 *
 * 0000000069916743: push    offset stru_69841568; HKEY
 * 0000000069916748: call    ?GetIntFromReg@@YGHPAUHKEY__@@PBG1H@Z; GetIntFromReg(HKEY__ *,ushort const *,ushort const *,int)
 * 000000006991674D: test    eax, eax
 * 000000006991674F: jz      short loc_69916771
 * 0000000069916751: test    al, 2
 * 0000000069916753: jz      short loc_6991677E
 * 0000000069916755: test    al, 10h
 * 0000000069916757: jnz     short loc_69916776
 * 0000000069916759: test    al, 8
 * 000000006991675B: jz      loc_699E0C34
 * 0000000069916761: mov     dword ptr [esi], 4
 * 0000000069916767: pop     esi
 * 0000000069916768: retn
 * 0000000069916769: mov     dword ptr [esi], 1
 * 000000006991676F: pop     esi
 * 0000000069916770: retn
 * 0000000069916771: and     dword ptr [esi], 0
 * 0000000069916774: pop     esi
 * 0000000069916775: retn
 * 0000000069916776: mov     dword ptr [esi], 5
 * 000000006991677C: pop     esi
 * 000000006991677D: retn
 * 000000006991677E: mov     dword ptr [esi], 3
 * 0000000069916784: pop     esi
 * 0000000069916785: retn
 * 00000000699E0C34: movzx   eax, al
 * 00000000699E0C37: and     eax, 4
 * 00000000699E0C3A: or      eax, 8
 * 00000000699E0C3D: shr     eax, 2
 * 00000000699E0C40: mov     [esi], eax
 * 00000000699E0C42: pop     esi
 * 00000000699E0C43: retn
 */
