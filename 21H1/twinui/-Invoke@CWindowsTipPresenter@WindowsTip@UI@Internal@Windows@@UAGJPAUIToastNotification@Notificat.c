/*
 * XREFs of ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x10398C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10398BFA (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x10398C50
 * Reason: Hex-Rays returned no pseudocode for 0x10398C50
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010398C50: mov     edi, edi
 * 0000000010398C52: push    ebp; char *
 * 0000000010398C53: mov     ebp, esp
 * 0000000010398C55: mov     ecx, [ebp+this]
 * 0000000010398C58: push    esi; unsigned int
 * 0000000010398C59: lea     ecx, [ecx-8]; this
 * 0000000010398C5C: call    ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ; Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Invoke(void)
 * 0000000010398C61: mov     esi, eax
 * 0000000010398C63: test    esi, esi
 * 0000000010398C65: jns     short loc_10398C7A
 * 0000000010398C67: mov     ecx, [ebp+4]
 * 0000000010398C6A: mov     edx, 3FBh
 * 0000000010398C6F: push    esi; void *
 * 0000000010398C70: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 0000000010398C75: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010398C7A: mov     eax, esi
 * 0000000010398C7C: pop     esi
 * 0000000010398C7D: pop     ebp
 * 0000000010398C7E: retn    0Ch
 */
