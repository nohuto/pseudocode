/*
 * XREFs of ?SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z @ 0x69C8CC21
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86 (-_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z @ 0x69C8CDA4 (-UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z @ 0x69C8CC21
 * Reason: Hex-Rays returned no pseudocode for 0x69C8CC21
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C8CC21: mov     edi, edi
 * 0000000069C8CC23: push    ebp; unsigned __int16 *
 * 0000000069C8CC24: mov     ebp, esp
 * 0000000069C8CC26: mov     ecx, [ecx+8]
 * 0000000069C8CC29: test    ecx, ecx
 * 0000000069C8CC2B: jz      short loc_69C8CC4B
 * 0000000069C8CC2D: mov     eax, [ebp+arg_0]
 * 0000000069C8CC30: mov     edx, offset psz; "Control Panel\\Desktop"
 * 0000000069C8CC35: push    eax; unsigned __int16 *
 * 0000000069C8CC36: mov     [ecx+134h], eax
 * 0000000069C8CC3C: mov     ecx, 80000001h
 * 0000000069C8CC41: push    offset stru_69840C90; lpValueName
 * 0000000069C8CC46: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069C8CC4B: pop     ebp
 * 0000000069C8CC4C: retn    4
 */
