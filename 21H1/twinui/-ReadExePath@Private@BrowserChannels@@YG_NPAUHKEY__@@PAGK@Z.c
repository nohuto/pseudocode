/*
 * XREFs of ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x101477BF
 * Callers:
 *     ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x101470E0 (-GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@.c)
 * Callees:
 *     ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z @ 0x10147806 (-ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReadExePath@Private@BrowserChannels@@YG_NPAUHKEY__@@PAGK@Z @ 0x101477BF
 * Reason: Hex-Rays returned no pseudocode for 0x101477BF
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101477BF: mov     edi, edi
 * 00000000101477C1: push    esi; unsigned __int16 *
 * 00000000101477C2: push    edi; unsigned __int16 *
 * 00000000101477C3: mov     esi, edx
 * 00000000101477C5: mov     edi, 104h
 * 00000000101477CA: push    edi; HKEY
 * 00000000101477CB: push    esi; pvData
 * 00000000101477CC: mov     edx, offset aLocation; "location"
 * 00000000101477D1: call    ?ReadRegStringValue@Private@BrowserChannels@@YG_NPAUHKEY__@@PBGPAGK@Z; BrowserChannels::Private::ReadRegStringValue(HKEY__ *,ushort const *,ushort *,ulong)
 * 00000000101477D6: test    al, al
 * 00000000101477D8: jz      short loc_101477FF
 * 00000000101477DA: push    offset aMsedgeExe; "msedge.exe"
 * 00000000101477DF: push    edi; cchPath
 * 00000000101477E0: push    esi; pszPath
 * 00000000101477E1: call    ds:__imp__PathCchAppend@12; PathCchAppend(x,x,x)
 * 00000000101477E7: test    eax, eax
 * 00000000101477E9: jnz     short loc_101477FF
 * 00000000101477EB: push    esi; lpFileName
 * 00000000101477EC: call    ds:__imp__GetFileAttributesW@4; GetFileAttributesW(x)
 * 00000000101477F2: cmp     eax, 0FFFFFFFFh
 * 00000000101477F5: jz      short loc_101477FF
 * 00000000101477F7: test    al, 10h
 * 00000000101477F9: jnz     short loc_101477FF
 * 00000000101477FB: mov     al, 1
 * 00000000101477FD: jmp     short loc_10147801
 * 00000000101477FF: xor     al, al
 * 0000000010147801: pop     edi
 * 0000000010147802: pop     esi
 * 0000000010147803: retn    4
 */
