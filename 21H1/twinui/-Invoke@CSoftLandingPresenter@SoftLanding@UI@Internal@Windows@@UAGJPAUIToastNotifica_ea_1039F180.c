/*
 * XREFs of ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastFailedEventArgs@735@@Z @ 0x1039F180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z @ 0x103A1747 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@No.c)
 */

/*
 * Hex-Rays decompilation failed for ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAGJPAUIToastNotification@Notifications@35@PAUIToastFailedEventArgs@735@@Z @ 0x1039F180
 * Reason: Hex-Rays returned no pseudocode for 0x1039F180
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001039F180: mov     edi, edi
 * 000000001039F182: push    ebp; char *
 * 000000001039F183: mov     ebp, esp
 * 000000001039F185: mov     ecx, [ebp+this]
 * 000000001039F188: push    esi; unsigned int
 * 000000001039F189: push    [ebp+arg_8]; struct Windows::UI::Notifications::IToastFailedEventArgs *
 * 000000001039F18C: lea     ecx, [ecx-10h]; this
 * 000000001039F18F: call    ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastFailedEventArgs@Notifications@35@@Z; Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(Windows::UI::Notifications::IToastFailedEventArgs *)
 * 000000001039F194: mov     esi, eax
 * 000000001039F196: test    esi, esi
 * 000000001039F198: jns     short loc_1039F1AD
 * 000000001039F19A: mov     ecx, [ebp+4]
 * 000000001039F19D: mov     edx, 273h
 * 000000001039F1A2: push    esi; void *
 * 000000001039F1A3: push    offset aShellTwinuiSof_3; "shell\\twinui\\softlanding\\lib\\softla"...
 * 000000001039F1A8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001039F1AD: mov     eax, esi
 * 000000001039F1AF: pop     esi
 * 000000001039F1B0: pop     ebp
 * 000000001039F1B1: retn    0Ch
 */
