/*
 * XREFs of _SHCreateLocalServer@16 @ 0x698FB990
 * Callers:
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 *     ?RegisterWindow@CDesktopBrowser@@UAGJHH@Z @ 0x698FB810 (-RegisterWindow@CDesktopBrowser@@UAGJHH@Z.c)
 *     _SHELL32_SHCreateLocalServer@16 @ 0x69AD4A50 (_SHELL32_SHCreateLocalServer@16.c)
 * Callees:
 *     ?IsLowMICProcess@@YGHXZ @ 0x698FBCA8 (-IsLowMICProcess@@YGHXZ.c)
 *     ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z @ 0x699287D6 (-_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _SHCreateLocalServer@16 @ 0x698FB990
 * Reason: Hex-Rays returned no pseudocode for 0x698FB990
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FB990: mov     edi, edi
 * 00000000698FB992: push    ebp; struct _GUID *
 * 00000000698FB993: mov     ebp, esp
 * 00000000698FB995: call    ?IsLowMICProcess@@YGHXZ; IsLowMICProcess(void)
 * 00000000698FB99A: test    eax, eax
 * 00000000698FB99C: jnz     loc_699D81A7
 * 00000000698FB9A2: mov     ecx, [ebp+rclsid]
 * 00000000698FB9A5: xor     edx, edx
 * 00000000698FB9A7: call    ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z; _CreateDesktopLocalServer(_GUID const &,int)
 * 00000000698FB9AC: push    [ebp+ppv]; ppv
 * 00000000698FB9AF: mov     eax, [ebp+arg_4]
 * 00000000698FB9B2: push    [ebp+riid]; riid
 * 00000000698FB9B5: or      eax, 4
 * 00000000698FB9B8: push    eax; dwClsContext
 * 00000000698FB9B9: push    0; pUnkOuter
 * 00000000698FB9BB: push    [ebp+rclsid]; rclsid
 * 00000000698FB9BE: call    ds:__imp__CoCreateInstance@20; CoCreateInstance(x,x,x,x,x)
 * 00000000698FB9C4: pop     ebp
 * 00000000698FB9C5: retn    10h
 * 00000000699D81A7: mov     eax, [ebp+ppv]
 * 00000000699D81AA: and     dword ptr [eax], 0
 * 00000000699D81AD: mov     eax, 80070005h
 * 00000000699D81B2: jmp     loc_698FB9C4
 */
