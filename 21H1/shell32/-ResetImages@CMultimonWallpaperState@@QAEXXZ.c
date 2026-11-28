/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48
 * Reason: Hex-Rays returned no pseudocode for 0x69909C48
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069909C48: mov     edi, edi
 * 0000000069909C4A: push    esi; unsigned __int16 *
 * 0000000069909C4B: mov     esi, ecx
 * 0000000069909C4D: push    0; pData
 * 0000000069909C4F: push    offset ?s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z; pfnCB
 * 0000000069909C54: push    dword ptr [esi]; hdpa
 * 0000000069909C56: call    ds:_g_pfn_DPA_EnumCallback; DPA_EnumCallback(x,x,x) ...
 * 0000000069909C5C: or      dword ptr [esi+134h], 0FFFFFFFFh
 * 0000000069909C63: mov     edx, offset psz; "Control Panel\\Desktop"
 * 0000000069909C68: push    0FFFFFFFFh; unsigned __int16 *
 * 0000000069909C6A: push    offset stru_69840C90; lpValueName
 * 0000000069909C6F: mov     ecx, 80000001h
 * 0000000069909C74: call    ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z; SHRegSetDWORD(HKEY__ *,ushort const *,ushort const *,ulong)
 * 0000000069909C79: pop     esi
 * 0000000069909C7A: retn
 */
