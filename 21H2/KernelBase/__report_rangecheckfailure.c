/*
 * XREFs of __report_rangecheckfailure @ 0x18008EEF0
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     InitExeName @ 0x18004A8B8 (InitExeName.c)
 *     VerFindFileW @ 0x1800DF990 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800E4920 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800E9120 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800EB194 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x180121C10 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008EF0C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
