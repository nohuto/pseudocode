/*
 * XREFs of ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ @ 0x103ED440
 * Callers:
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ @ 0x103ED956 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UAEKXZ @ 0x103ED440
 * Reason: Hex-Rays returned no pseudocode for 0x103ED440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103ED440: mov     edi, edi
 * 00000000103ED442: push    ebp; char *
 * 00000000103ED443: mov     ebp, esp
 * 00000000103ED445: push    esi; unsigned int
 * 00000000103ED446: mov     esi, ecx
 * 00000000103ED448: cmp     byte ptr [esi+5], 0
 * 00000000103ED44C: jnz     short loc_103ED453
 * 00000000103ED44E: call    ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ; SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(void)
 * 00000000103ED453: cmp     byte ptr [esi+4], 0
 * 00000000103ED457: jnz     short loc_103ED46E
 * 00000000103ED459: mov     ecx, [ebp+4]
 * 00000000103ED45C: push    80070490h; void *
 * 00000000103ED461: push    offset aShellcommondes; "shellcommondesktopbase\\splashscreen\\s"...
 * 00000000103ED466: push    40h ; '@'
 * 00000000103ED468: pop     edx
 * 00000000103ED469: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 00000000103ED46E: mov     eax, [esi+38h]
 * 00000000103ED471: pop     esi
 * 00000000103ED472: pop     ebp
 * 00000000103ED473: retn
 */
