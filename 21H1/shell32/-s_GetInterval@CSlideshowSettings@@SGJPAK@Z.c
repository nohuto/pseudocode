/*
 * XREFs of ?s_GetInterval@CSlideshowSettings@@SGJPAK@Z @ 0x69CFB033
 * Callers:
 *     ?PowerChanged@CSlideshow@@QAEXIJ@Z @ 0x699621D8 (-PowerChanged@CSlideshow@@QAEXIJ@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_GetInterval@CSlideshowSettings@@SGJPAK@Z @ 0x69CFB033
 * Reason: Hex-Rays returned no pseudocode for 0x69CFB033
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CFB033: mov     edi, edi
 * 0000000069CFB035: push    esi; unsigned __int16 *
 * 0000000069CFB036: mov     esi, ecx
 * 0000000069CFB038: mov     edx, offset aControlPanelPe; "Control Panel\\Personalization\\Desktop"...
 * 0000000069CFB03D: push    esi; pvData
 * 0000000069CFB03E: push    offset stru_69846194; lpValue
 * 0000000069CFB043: mov     ecx, 80000001h
 * 0000000069CFB048: call    ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z; SHRegGetDWORD(HKEY__ *,ushort const *,ushort const *,ulong *)
 * 0000000069CFB04D: test    eax, eax
 * 0000000069CFB04F: jns     short loc_69CFB057
 * 0000000069CFB051: mov     dword ptr [esi], 1B7740h
 * 0000000069CFB057: xor     eax, eax
 * 0000000069CFB059: pop     esi
 * 0000000069CFB05A: retn
 */
