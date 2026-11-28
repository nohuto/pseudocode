/*
 * XREFs of CopyOffloadFreeContext @ 0x180055280
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x180054F0C (_PrivCopyOffloadStatus.c)
 *     _PrivCopyOffloadCapable @ 0x180055304 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall CopyOffloadFreeContext(_QWORD *a1)
{
  void *v1; // r8
  void *v3; // r8

  v1 = (void *)a1[3];
  if ( v1 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    a1[3] = 0LL;
  }
  v3 = (void *)a1[5];
  if ( v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    a1[5] = 0LL;
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
