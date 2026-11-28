/*
 * XREFs of ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x69991EFF
 * Callers:
 *     ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x69991C06 (-GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@.c)
 * Callees:
 *     ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z @ 0x69991F46 (-ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x69991EFF
 * Reason: Hex-Rays returned no pseudocode for 0x69991EFF
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069991EFF: mov     edi, edi
 * 0000000069991F01: push    esi; unsigned __int16 *
 * 0000000069991F02: push    edi; unsigned __int16 *
 * 0000000069991F03: mov     esi, edx
 * 0000000069991F05: mov     edi, 104h
 * 0000000069991F0A: push    edi; HKEY
 * 0000000069991F0B: push    esi; pvData
 * 0000000069991F0C: mov     edx, offset aLocation_2; "location"
 * 0000000069991F11: call    ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z; BrowserChannels::Private::ReadRegStringValue(HKEY__ *,ushort const *,ushort *,ulong)
 * 0000000069991F16: test    al, al
 * 0000000069991F18: jz      short loc_69991F3F
 * 0000000069991F1A: push    offset aMsedgeExe; "msedge.exe"
 * 0000000069991F1F: push    edi; cchPath
 * 0000000069991F20: push    esi; pszPath
 * 0000000069991F21: call    ds:__imp__PathCchAppend@12; PathCchAppend(x,x,x)
 * 0000000069991F27: test    eax, eax
 * 0000000069991F29: jnz     short loc_69991F3F
 * 0000000069991F2B: push    esi; lpFileName
 * 0000000069991F2C: call    ds:__imp__GetFileAttributesW@4; GetFileAttributesW(x)
 * 0000000069991F32: cmp     eax, 0FFFFFFFFh
 * 0000000069991F35: jz      short loc_69991F3F
 * 0000000069991F37: test    al, 10h
 * 0000000069991F39: jnz     short loc_69991F3F
 * 0000000069991F3B: mov     al, 1
 * 0000000069991F3D: jmp     short loc_69991F41
 * 0000000069991F3F: xor     al, al
 * 0000000069991F41: pop     edi
 * 0000000069991F42: pop     esi
 * 0000000069991F43: retn    4
 */
