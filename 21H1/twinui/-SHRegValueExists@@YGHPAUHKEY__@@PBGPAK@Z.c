/*
 * XREFs of ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x10150A14
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge SHRegValueExists@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  return RegQueryValueExW(a2, a1, 0, 0, 0, 0) == 0;
}
