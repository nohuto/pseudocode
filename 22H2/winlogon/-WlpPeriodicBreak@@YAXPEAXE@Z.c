/*
 * XREFs of ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x14006BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?WppStart@@YAKEK@Z @ 0x14002E6BC (-WppStart@@YAKEK@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     Attach @ 0x140097B64 (Attach.c)
 *     Breakin @ 0x140097F5C (Breakin.c)
 */

void __fastcall WlpPeriodicBreak(PVOID a1)
{
  HANDLE TokenHandle; // [rsp+30h] [rbp-58h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-50h] BYREF
  _BYTE TokenInformation[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-38h]

  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) >= 0 )
  {
    if ( NtQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) >= 0 && !v5 )
      __debugbreak();
    NtClose(TokenHandle);
  }
  if ( a1 )
  {
    NtSystemDebugControl(SysDbgGetUmBreakPid, 0LL, 0, &g_BreakinProcessId, 4u, 0LL);
    NtSystemDebugControl(SysDbgGetUmAttachPid, 0LL, 0, &g_AttachProcessId, 4u, 0LL);
  }
  if ( g_BreakinProcessId )
  {
    Breakin();
    g_BreakinProcessId = 0;
  }
  if ( g_AttachProcessId )
  {
    Attach();
    g_AttachProcessId = 0;
  }
  WppStart(0, 0);
}
