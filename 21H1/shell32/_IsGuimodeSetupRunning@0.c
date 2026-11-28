/*
 * XREFs of _IsGuimodeSetupRunning@0 @ 0x69ABF1F0
 * Callers:
 *     _WriteSetupErrorLogEntry @ 0x69A67D0C (_WriteSetupErrorLogEntry.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsGuimodeSetupRunning()
{
  int v0; // ecx
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  v0 = (int)g_tbIsGuimodeSetupRunning;
  if ( !g_tbIsGuimodeSetupRunning )
  {
    pcbData = 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", L"SystemSetupInProgress", 0x18u, 0, &pvData, &pcbData)
      || pvData != 1 )
    {
      v0 = 2;
    }
    else
    {
      v0 = 1;
    }
    g_tbIsGuimodeSetupRunning = (LPDWORD)v0;
  }
  return v0 == 1;
}
