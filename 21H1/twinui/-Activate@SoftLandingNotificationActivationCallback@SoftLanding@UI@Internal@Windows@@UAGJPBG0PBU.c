/*
 * XREFs of ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E5B1 (-ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJP.c)
 */

/*
 * Hex-Rays decompilation failed for ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E580
 * Reason: Hex-Rays returned no pseudocode for 0x1038E580
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001038E580: mov     edi, edi
 * 000000001038E582: push    ebp; unsigned int
 * 000000001038E583: mov     ebp, esp
 * 000000001038E585: push    [ebp+arg_10]; unsigned int
 * 000000001038E588: push    [ebp+arg_C]; struct NOTIFICATION_USER_INPUT_DATA *
 * 000000001038E58B: push    [ebp+arg_8]; unsigned __int16 *
 * 000000001038E58E: push    [ebp+psz1]; psz1
 * 000000001038E591: call    ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z; Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateHelper(ushort const *,ushort const *,NOTIFICATION_USER_INPUT_DATA const *,ulong)
 * 000000001038E596: test    eax, eax
 * 000000001038E598: jns     short loc_1038E5AB
 * 000000001038E59A: mov     ecx, [ebp+4]
 * 000000001038E59D: push    eax; void *
 * 000000001038E59E: push    offset aShellTwinuiSof_2; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001038E5A3: push    1Ch
 * 000000001038E5A5: pop     edx
 * 000000001038E5A6: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001038E5AB: xor     eax, eax
 * 000000001038E5AD: pop     ebp
 * 000000001038E5AE: retn    14h
 */
