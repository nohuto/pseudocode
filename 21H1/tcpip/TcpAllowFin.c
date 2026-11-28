/*
 * XREFs of TcpAllowFin @ 0x1C0009C9C
 * Callers:
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C0109CE4 (TcpInjectFin.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C0009E7C (TcpAcceptFin.c)
 */

__int64 __fastcall TcpAllowFin(PKSPIN_LOCK SpinLock)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)SpinLock[68];
  if ( v1 )
    v3 = v1[4] + v1[9] + v1[10];
  else
    v3 = 0LL;
  result = v3 + SpinLock[59] + SpinLock[64] + SpinLock[65];
  if ( !result )
  {
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 0x80u) == 0LL )
      result = TcpAcceptFin(SpinLock);
    if ( (SpinLock[15] & 2) == 0 )
    {
      result = SpinLock[68];
      if ( result )
        v5 = *(_QWORD *)(result + 24);
      else
        v5 = 0LL;
      if ( !(SpinLock[58] + v5) && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
        return TcpDeliverFinToClient(SpinLock);
    }
  }
  return result;
}
