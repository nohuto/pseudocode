/*
 * XREFs of AleRequestConnectionAbort @ 0x1C01314A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131548 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0136210 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v3 = *(_DWORD *)(a1 + 32), (v3 & 0x10) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v4 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v1 = v4;
      if ( v4 )
        WfpReportError(v4, (int)"AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (v3 & 0x800) == 0 && (v3 & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 40),
      *(_QWORD *)(a1 + 480),
      *(unsigned __int16 *)(a1 + 42),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 28),
      *(_WORD *)(a1 + 44));
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
  }
  return v1;
}
