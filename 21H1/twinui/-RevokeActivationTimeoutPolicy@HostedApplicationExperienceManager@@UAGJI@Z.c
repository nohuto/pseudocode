/*
 * XREFs of ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UAGJI@Z @ 0x101BA560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101BB59A (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UAGJI@Z @ 0x101BA560
 * Reason: Hex-Rays returned no pseudocode for 0x101BA560
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101BA560: mov     edi, edi
 * 00000000101BA562: push    ebp; char *
 * 00000000101BA563: mov     ebp, esp
 * 00000000101BA565: mov     ecx, [ebp+this]
 * 00000000101BA568: push    esi; unsigned int
 * 00000000101BA569: push    [ebp+arg_4]; unsigned int
 * 00000000101BA56C: lea     ecx, [ecx-3Ch]; this
 * 00000000101BA56F: call    ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AAEJI@Z; HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(uint)
 * 00000000101BA574: mov     esi, eax
 * 00000000101BA576: test    esi, esi
 * 00000000101BA578: jns     short loc_101BA591
 * 00000000101BA57A: mov     ecx, [ebp+4]
 * 00000000101BA57D: mov     edx, 2DDh
 * 00000000101BA582: push    esi; void *
 * 00000000101BA583: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 00000000101BA588: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101BA58D: mov     eax, esi
 * 00000000101BA58F: jmp     short loc_101BA593
 * 00000000101BA591: xor     eax, eax
 * 00000000101BA593: pop     esi
 * 00000000101BA594: pop     ebp
 * 00000000101BA595: retn    8
 */
