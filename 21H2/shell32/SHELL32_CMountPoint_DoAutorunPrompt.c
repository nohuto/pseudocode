/*
 * XREFs of SHELL32_CMountPoint_DoAutorunPrompt @ 0x1802CBE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_CMountPoint_DoAutorunPrompt(void *a1)
{
  return SHCreateThread(sub_180460AE0, a1, 0x28u, 0LL);
}
