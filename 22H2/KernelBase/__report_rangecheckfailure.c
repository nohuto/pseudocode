/*
 * XREFs of __report_rangecheckfailure @ 0x18008EEE0
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     InitExeName @ 0x18004A8A8 (InitExeName.c)
 *     VerFindFileW @ 0x1800DF4D0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800E4460 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800E8C60 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800EACD4 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x180121720 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008EEFC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
