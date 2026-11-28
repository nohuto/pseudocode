/*
 * XREFs of CTcpUninitializeConnection @ 0x1C01192AC
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpUninitializeConnection(_QWORD **a1)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx

  if ( !a1 )
    return 3221225485LL;
  v3 = *a1;
  while ( v3 != a1 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    FsbFree(v4);
  }
  return 0LL;
}
