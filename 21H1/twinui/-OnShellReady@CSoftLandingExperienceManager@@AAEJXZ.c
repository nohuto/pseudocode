/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z @ 0x100CAC00 (-OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateWindowsTipWpnRegistration@@YGJXZ @ 0x100E928F (-CreateWindowsTipWpnRegistration@@YGJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E9425 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100EBD51 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0
 * Reason: Hex-Rays returned no pseudocode for 0x100E8FF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100E8FF0: mov     edi, edi
 * 00000000100E8FF2: push    ebp; char *
 * 00000000100E8FF3: mov     ebp, esp
 * 00000000100E8FF5: push    esi; unsigned int
 * 00000000100E8FF6: mov     esi, ecx
 * 00000000100E8FF8: mov     eax, [esi+0E0h]
 * 00000000100E8FFE: mov     byte ptr [esi+108h], 1
 * 00000000100E9005: test    eax, eax
 * 00000000100E9007: jz      short loc_100E9017
 * 00000000100E9009: push    eax
 * 00000000100E900A: call    ds:__imp__RtlUnsubscribeWnfNotificationWaitForCompletion@4; RtlUnsubscribeWnfNotificationWaitForCompletion(x)
 * 00000000100E9010: and     dword ptr [esi+0E0h], 0
 * 00000000100E9017: mov     ecx, esi; this
 * 00000000100E9019: call    ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ; CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(void)
 * 00000000100E901E: mov     esi, eax
 * 00000000100E9020: test    esi, esi
 * 00000000100E9022: js      loc_1017D220
 * 00000000100E9028: call    ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AAEJXZ; CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(void)
 * 00000000100E902D: mov     esi, eax
 * 00000000100E902F: test    esi, esi
 * 00000000100E9031: js      loc_1017D241
 * 00000000100E9037: call    ?CreateWindowsTipWpnRegistration@@YGJXZ; CreateWindowsTipWpnRegistration(void)
 * 00000000100E903C: mov     esi, eax
 * 00000000100E903E: test    esi, esi
 * 00000000100E9040: js      loc_1017D227
 * 00000000100E9046: xor     eax, eax
 * 00000000100E9048: pop     esi
 * 00000000100E9049: pop     ebp
 * 00000000100E904A: retn
 * 000000001017D220: mov     edx, 190h
 * 000000001017D225: jmp     short loc_1017D22C
 * 000000001017D227: mov     edx, 192h
 * 000000001017D22C: mov     ecx, [ebp+4]
 * 000000001017D22F: push    esi; void *
 * 000000001017D230: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001017D235: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001017D23A: mov     eax, esi
 * 000000001017D23C: jmp     loc_100E9048
 * 000000001017D241: mov     edx, 191h
 * 000000001017D246: jmp     short loc_1017D22C
 */
