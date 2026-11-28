/*
 * XREFs of _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5
 * Callers:
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA (_IsolationAwareCreateWindowExW@48.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31 (_IsolationAwareLoadLibraryExW@12.c)
 * Callees:
 *     _IsolationAwareActivateActCtx@8 @ 0x103C2C74 (_IsolationAwareActivateActCtx@8.c)
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 */

int __thiscall IsolationAwarePrivatenPgViNgRzlnPgpgk(void *this)
{
  int v1; // eax
  int v2; // esi
  DWORD LastError; // eax

  v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  v2 = 0;
  if ( WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ )
  {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  }
  if ( IsolationAwarePrivateT_SqbjaYRiRY
    || (v1 || WinbaseIsolationAwarePrivatetRgzlnPgpgk())
    && IsolationAwareActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk, (int)this) )
  {
    return 1;
  }
  LastError = GetLastError();
  if ( LastError == 127 || LastError == 126 || LastError == 120 || LastError == 1 || LastError == 50 )
  {
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
    return 1;
  }
  return v2;
}
