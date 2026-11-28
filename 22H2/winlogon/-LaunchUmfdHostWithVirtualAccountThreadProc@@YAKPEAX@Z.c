/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x14002FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForLsa@@YAJXZ @ 0x14002FF1C (-WaitForLsa@@YAJXZ.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x140046B24 (LaunchUmfdHostWithVirtualAccount.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  BOOL v2; // eax
  unsigned int v3; // ebx
  signed __int32 LastError; // eax
  bool v5; // sf
  signed int v6; // eax

  g_pfnGdiFlush();
  v2 = SetEvent(a1);
  v3 = 0;
  if ( v2 )
  {
    if ( (int)WaitForLsa() < 0 )
      return v3;
    if ( (unsigned int)LaunchUmfdHostWithVirtualAccount() )
    {
LABEL_9:
      v3 = 1;
      gUmfdHostThreadProcExecuted = 1;
      return v3;
    }
    v6 = -2147467259;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_8;
    v6 = (unsigned __int16)LastError | 0x80070000;
  }
  v5 = v6 < 0;
LABEL_8:
  if ( !v5 )
    goto LABEL_9;
  return v3;
}
