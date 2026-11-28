/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UAGJPBG00KKPAPAX@Z @ 0x101E26A0
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UAGJPBG00PAPAX@Z @ 0x101E2670 (-Activate@DesktopAppXActivator@@UAGJPBG00PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UAGJPBG00KKPAUIInspectable@@PAPAX@Z @ 0x101E2700 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UAGJPBG00KKPAUIInspectable@@PAPAX@Z.c)
 */

int __stdcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        void **a7)
{
  return DesktopAppXActivator::ActivateWithOptionsAndArgs(this, a2, a3, a4, a5, a6, 0, a7);
}
