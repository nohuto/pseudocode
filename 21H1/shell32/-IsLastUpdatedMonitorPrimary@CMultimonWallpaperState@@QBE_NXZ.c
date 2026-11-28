/*
 * XREFs of ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C705
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C705
 * Reason: Hex-Rays returned no pseudocode for 0x69C8C705
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C8C705: mov     edx, [ecx+134h]
 * 0000000069C8C70B: xor     al, al
 * 0000000069C8C70D: test    edx, edx
 * 0000000069C8C70F: js      short locret_69C8C721
 * 0000000069C8C711: push    edx; i
 * 0000000069C8C712: push    dword ptr [ecx]; hdpa
 * 0000000069C8C714: call    ds:_g_pfn_DPA_GetPtr; DPA_GetPtr(x,x) ...
 * 0000000069C8C71A: mov     ecx, eax; this
 * 0000000069C8C71C: jmp     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NXZ; CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(void)
 * 0000000069C8C721: retn
 */
