/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10123123
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0 (-PerformDelayedInitialization@TabletModeController@@UAGJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z @ 0x103CF5B2 (-CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10123123
 * Reason: Hex-Rays returned no pseudocode for 0x10123123
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123123: mov     edi, edi
 * 0000000010123125: push    ebp; char *
 * 0000000010123126: mov     ebp, esp
 * 0000000010123128: push    esi; unsigned int
 * 0000000010123129: lea     esi, [ecx+88h]
 * 000000001012312F: mov     ecx, esi
 * 0000000010123131: call    ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(void)
 * 0000000010123136: cmp     [ebp+arg_0], 0
 * 000000001012313A: jnz     loc_10199DBA
 * 0000000010123140: pop     esi
 * 0000000010123141: pop     ebp
 * 0000000010123142: retn    4
 * 0000000010199DBA: mov     ecx, esi
 * 0000000010199DBC: call    ?CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z; CreateHideWallpaperIconsObject(IUnknown * *)
 * 0000000010199DC1: test    eax, eax
 * 0000000010199DC3: jns     loc_10123140
 * 0000000010199DC9: mov     ecx, [ebp+4]
 * 0000000010199DCC: mov     edx, 32Fh
 * 0000000010199DD1: push    eax; void *
 * 0000000010199DD2: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 0000000010199DD7: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010199DDC: jmp     loc_10123140
 */
