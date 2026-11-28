/*
 * XREFs of ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z @ 0x69C75190 (-QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?SetScheme@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75370 (-SetScheme@CActiveDesktop@@UAGJPBGK@Z.c)
 * Callees:
 *     ?ReadTransitionAnimationDuration@@YGKXZ @ 0x69914F34 (-ReadTransitionAnimationDuration@@YGKXZ.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F (-_ReadWallpaper@CActiveDesktop@@AAEHXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833
 * Reason: Hex-Rays returned no pseudocode for 0x69C75833
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C75833: mov     edi, edi
 * 0000000069C75835: push    esi; unsigned __int16 *
 * 0000000069C75836: mov     esi, ecx
 * 0000000069C75838: cmp     dword ptr [esi+444h], 0
 * 0000000069C7583F: jnz     short loc_69C7587D
 * 0000000069C75841: mov     dword ptr [esi+444h], 1
 * 0000000069C7584B: call    ?_ReadWallpaper@CActiveDesktop@@AAEHXZ; CActiveDesktop::_ReadWallpaper(void)
 * 0000000069C75850: push    104h; int
 * 0000000069C75855: lea     eax, [esi+220h]
 * 0000000069C7585B: mov     edx, offset psz; "Control Panel\\Desktop"
 * 0000000069C75860: push    eax; pvData
 * 0000000069C75861: push    2; dwFlags
 * 0000000069C75863: push    offset aPattern; "Pattern"
 * 0000000069C75868: mov     ecx, 80000001h
 * 0000000069C7586D: call    ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z; SHRegGetStringEx(HKEY__ *,ushort const *,ushort const *,int,ushort *,ulong)
 * 0000000069C75872: call    ?ReadTransitionAnimationDuration@@YGKXZ; ReadTransitionAnimationDuration(void)
 * 0000000069C75877: mov     [esi+434h], eax
 * 0000000069C7587D: pop     esi
 * 0000000069C7587E: retn
 */
