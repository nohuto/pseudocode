/*
 * XREFs of ?HasPerfPingBeenLogged@CImpressionData@@QAE_NXZ @ 0x1021111B
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CImpressionData::HasPerfPingBeenLogged(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  char v3; // bl

  v2 = this + 3;
  AcquireSRWLockShared(this + 3);
  v3 = BYTE1(this[36].Ptr);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
