/*
 * XREFs of ?DisableIconOverlaysForProcess@CShellIconGlobalSettings@@UAGJXZ @ 0x69B388D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellIconGlobalSettings::DisableIconOverlaysForProcess(CShellIconGlobalSettings *this)
{
  g_fOverlaysEnabled = g_fLoadExternalOverlays != 0 ? g_fOverlaysEnabled : 0;
  return 0;
}
