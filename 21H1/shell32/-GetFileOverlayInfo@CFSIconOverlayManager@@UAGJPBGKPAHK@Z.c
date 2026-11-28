/*
 * XREFs of ?GetFileOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHK@Z @ 0x698EC5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableExternalOverlayIdentifiers@@YGXXZ @ 0x69901BE3 (-EnableExternalOverlayIdentifiers@@YGXXZ.c)
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z @ 0x6995918D (-_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z.c)
 */

int __stdcall CFSIconOverlayManager::GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5)
{
  EnableExternalOverlayIdentifiers();
  return CFSIconOverlayManager::_GetFileOverlayInfo(this, a2, a3, 100, a4, a5);
}
