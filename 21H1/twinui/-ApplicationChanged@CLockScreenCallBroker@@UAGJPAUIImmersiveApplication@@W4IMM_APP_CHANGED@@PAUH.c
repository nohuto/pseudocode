/*
 * XREFs of ?ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x102C7630
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 *     ?IsSameApp@ImmersiveApplicationLayout@@YGHPAUIImmersiveApplication@@0@Z @ 0x103D08F8 (-IsSameApp@ImmersiveApplicationLayout@@YGHPAUIImmersiveApplication@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x102C7630
 * Reason: Hex-Rays returned no pseudocode for 0x102C7630
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102C7630: mov     edi, edi
 * 00000000102C7632: push    ebp; struct IImmersiveApplication *
 * 00000000102C7633: mov     ebp, esp
 * 00000000102C7635: mov     ecx, [ebp+arg_4]
 * 00000000102C7638: push    esi; this
 * 00000000102C7639: mov     esi, [ebp+arg_0]
 * 00000000102C763C: mov     edx, [esi+0ACh]
 * 00000000102C7642: test    edx, edx
 * 00000000102C7644: jz      short loc_102C7661
 * 00000000102C7646: call    ?IsSameApp@ImmersiveApplicationLayout@@YGHPAUIImmersiveApplication@@0@Z; ImmersiveApplicationLayout::IsSameApp(IImmersiveApplication *,IImmersiveApplication *)
 * 00000000102C764B: test    eax, eax
 * 00000000102C764D: jz      short loc_102C7661
 * 00000000102C764F: mov     eax, [ebp+arg_8]
 * 00000000102C7652: sub     eax, 6
 * 00000000102C7655: jnz     short loc_102C7661
 * 00000000102C7657: push    3
 * 00000000102C7659: lea     ecx, [esi-14h]
 * 00000000102C765C: call    ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z; CLockScreenCallBroker::_ResetCallState(ResetCallStateFlags)
 * 00000000102C7661: xor     eax, eax
 * 00000000102C7663: pop     esi
 * 00000000102C7664: pop     ebp
 * 00000000102C7665: retn    10h
 */
