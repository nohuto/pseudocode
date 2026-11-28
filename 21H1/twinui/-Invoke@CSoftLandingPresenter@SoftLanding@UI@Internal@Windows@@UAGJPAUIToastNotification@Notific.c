/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x1039F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A18A5 (-_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIInspectable@@@Z @ 0x1039F0E0
 * Reason: Hex-Rays returned no pseudocode for 0x1039F0E0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039F0E0: mov     edi, edi
 * 000000001039F0E2: push    ebp; char *
 * 000000001039F0E3: mov     ebp, esp
 * 000000001039F0E5: mov     ecx, [ebp+this]
 * 000000001039F0E8: push    esi; unsigned int
 * 000000001039F0E9: lea     ecx, [ecx-8]; this
 * 000000001039F0EC: call    ?_Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Invoke(void)
 * 000000001039F0F1: mov     esi, eax
 * 000000001039F0F3: test    esi, esi
 * 000000001039F0F5: jns     short loc_1039F10A
 * 000000001039F0F7: mov     ecx, [ebp+4]
 * 000000001039F0FA: mov     edx, 267h
 * 000000001039F0FF: push    esi; void *
 * 000000001039F100: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001039F105: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001039F10A: mov     eax, esi
 * 000000001039F10C: pop     esi
 * 000000001039F10D: pop     ebp
 * 000000001039F10E: retn    0Ch
 */
