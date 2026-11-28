/*
 * XREFs of AleInspectQueryOriginalDestination @ 0x1C0130510
 * Callers:
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C00935E0 (TcpGetSockOptTcb.c)
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 */

__int64 __fastcall AleInspectQueryOriginalDestination(__int64 a1, __int64 a2, void *a3, size_t a4)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 432);
  result = 3221226021LL;
  if ( v4 )
  {
    memmove(a3, (const void *)(v4 + 72), a4);
    return 0LL;
  }
  return result;
}
