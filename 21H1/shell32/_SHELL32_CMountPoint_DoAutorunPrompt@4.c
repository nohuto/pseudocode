/*
 * XREFs of _SHELL32_CMountPoint_DoAutorunPrompt@4 @ 0x69AD44C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHELL32_CMountPoint_DoAutorunPrompt(void *pData)
{
  return SHCreateThread(_AutorunPromptThreadProc, pData, 0x28u, 0);
}
