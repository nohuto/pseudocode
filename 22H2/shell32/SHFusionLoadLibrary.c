/*
 * XREFs of SHFusionLoadLibrary @ 0x180040E98
 * Callers:
 *     DelayLoadCC @ 0x180040FF8 (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x18057C2FC (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHActivateContext @ 0x18004103C (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
