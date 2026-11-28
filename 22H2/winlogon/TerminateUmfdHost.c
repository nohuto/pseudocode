/*
 * XREFs of TerminateUmfdHost @ 0x1400982F4
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140036604 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14002F9F0 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140034DE0 (-OneTimeInitialize@@YA_NXZ.c)
 */

void __fastcall TerminateUmfdHost(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( OneTimeInitialize() && (!a1 || !gUmfdHostThreadProcExecuted) )
  {
    v2 = 0LL;
    LODWORD(v2) = 1;
    DWORD2(v2) = a1;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v2);
    if ( !a1 )
      DeleteCriticalSection(&g_csNamedEscape);
  }
}
