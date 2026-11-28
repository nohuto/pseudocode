/*
 * XREFs of ?OnActivationEnd@CImmersiveSplashScreen@@UAGJJK@Z @ 0x103A8430
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnActivationEnd@CImmersiveSplashScreen@@UAGJJK@Z @ 0x103A8430
 * Reason: Hex-Rays returned no pseudocode for 0x103A8430
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A8430: mov     edi, edi
 * 00000000103A8432: push    ebp; char *
 * 00000000103A8433: mov     ebp, esp
 * 00000000103A8435: mov     eax, [ebp+this]
 * 00000000103A8438: push    esi; unsigned int
 * 00000000103A8439: mov     ecx, [eax+20h]
 * 00000000103A843C: test    ecx, ecx
 * 00000000103A843E: jz      short loc_103A8471
 * 00000000103A8440: push    [ebp+arg_8]
 * 00000000103A8443: mov     eax, [ecx]
 * 00000000103A8445: push    [ebp+arg_4]
 * 00000000103A8448: push    ecx
 * 00000000103A8449: mov     esi, [eax+14h]
 * 00000000103A844C: mov     ecx, esi; this
 * 00000000103A844E: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103A8454: call    esi
 * 00000000103A8456: mov     esi, eax
 * 00000000103A8458: test    esi, esi
 * 00000000103A845A: jns     short loc_103A8471
 * 00000000103A845C: mov     ecx, [ebp+4]
 * 00000000103A845F: push    esi; void *
 * 00000000103A8460: push    offset aShellTwinuiSpl_0; "shell\\twinui\\splashscreen\\immersives"...
 * 00000000103A8465: push    5Fh ; '_'
 * 00000000103A8467: pop     edx
 * 00000000103A8468: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103A846D: mov     eax, esi
 * 00000000103A846F: jmp     short loc_103A8473
 * 00000000103A8471: xor     eax, eax
 * 00000000103A8473: pop     esi
 * 00000000103A8474: pop     ebp
 * 00000000103A8475: retn    0Ch
 */
