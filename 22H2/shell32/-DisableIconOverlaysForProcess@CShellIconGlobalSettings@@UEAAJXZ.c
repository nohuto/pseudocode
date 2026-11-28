/*
 * XREFs of ?DisableIconOverlaysForProcess@CShellIconGlobalSettings@@UEAAJXZ @ 0x18034E940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellIconGlobalSettings::DisableIconOverlaysForProcess(CShellIconGlobalSettings *this)
{
  __int64 result; // rax

  result = 0LL;
  g_fOverlaysEnabled = g_fLoadExternalOverlays != 0 ? g_fOverlaysEnabled : 0;
  return result;
}
