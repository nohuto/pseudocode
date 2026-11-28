/*
 * XREFs of ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 */

/*
 * Hex-Rays decompilation failed for ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038F9D0
 * Reason: Hex-Rays returned no pseudocode for 0x1038F9D0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001038F9D0: mov     edi, edi
 * 000000001038F9D2: push    ebp; unsigned int
 * 000000001038F9D3: mov     ebp, esp
 * 000000001038F9D5: push    ecx; unsigned int
 * 000000001038F9D6: push    ecx; struct NOTIFICATION_USER_INPUT_DATA *
 * 000000001038F9D7: push    [ebp+arg_8]; unsigned __int16 *
 * 000000001038F9DA: mov     ecx, [ebp+this]; this
 * 000000001038F9DD: push    [ebp+psz1]; psz1
 * 000000001038F9E0: call    ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z; Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(ushort const *,ushort const *,NOTIFICATION_USER_INPUT_DATA const *,ulong)
 * 000000001038F9E5: test    eax, eax
 * 000000001038F9E7: jns     short loc_1038F9FA
 * 000000001038F9E9: mov     ecx, [ebp+4]
 * 000000001038F9EC: push    eax; void *
 * 000000001038F9ED: push    offset aShellTwinuiSof_1; "shell\\twinui\\softlanding\\lib\\window"...
 * 000000001038F9F2: push    26h ; '&'
 * 000000001038F9F4: pop     edx
 * 000000001038F9F5: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001038F9FA: xor     eax, eax
 * 000000001038F9FC: pop     ebp
 * 000000001038F9FD: retn    14h
 */
