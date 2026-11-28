/*
 * XREFs of ?Activate@DesktopAppXActivator@@UAGJPBG00PAPAX@Z @ 0x101E2670
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UAGJPBG00KKPAPAX@Z @ 0x101E26A0 (-ActivateWithOptions@DesktopAppXActivator@@UAGJPBG00KKPAPAX@Z.c)
 */

int __stdcall DesktopAppXActivator::Activate(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        void **a5)
{
  return DesktopAppXActivator::ActivateWithOptions(this, a2, a3, a4, 0, 0, a5);
}
