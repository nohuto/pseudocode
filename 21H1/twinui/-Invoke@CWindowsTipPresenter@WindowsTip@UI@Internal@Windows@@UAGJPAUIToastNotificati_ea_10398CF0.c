/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastFailedEventArgs@735@@Z @ 0x10398CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x10397845 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notif.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastFailedEventArgs@735@@Z @ 0x10398CF0
 * Reason: Hex-Rays returned no pseudocode for 0x10398CF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010398CF0: mov     edi, edi
 * 0000000010398CF2: push    ebp; char *
 * 0000000010398CF3: mov     ebp, esp
 * 0000000010398CF5: mov     ecx, [ebp+this]
 * 0000000010398CF8: push    esi; unsigned int
 * 0000000010398CF9: push    [ebp+arg_8]; struct Windows::UI::Notifications::IToastFailedEventArgs *
 * 0000000010398CFC: lea     ecx, [ecx-10h]; this
 * 0000000010398CFF: call    ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(Windows::UI::Notifications::IToastFailedEventArgs *)
 * 0000000010398D04: mov     esi, eax
 * 0000000010398D06: test    esi, esi
 * 0000000010398D08: jns     short loc_10398D1D
 * 0000000010398D0A: mov     ecx, [ebp+4]
 * 0000000010398D0D: mov     edx, 407h
 * 0000000010398D12: push    esi; void *
 * 0000000010398D13: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 0000000010398D18: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010398D1D: mov     eax, esi
 * 0000000010398D1F: pop     esi
 * 0000000010398D20: pop     ebp
 * 0000000010398D21: retn    0Ch
 */
