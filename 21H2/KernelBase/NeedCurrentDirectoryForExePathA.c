/*
 * XREFs of NeedCurrentDirectoryForExePathA @ 0x180128F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathA(LPCSTR ExeName)
{
  return strchr(ExeName, 92) || BasepIsCurDirAllowedForPlainExeNames();
}
