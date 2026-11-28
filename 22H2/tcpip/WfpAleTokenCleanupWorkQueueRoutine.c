/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A4FC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C00479B0 (WfpAleFreeTokenInformation.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013BE18 (WfpAleReleaseTokenInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (void *)*(v2 - 8);
    if ( v3 )
      ObCloseHandle(v3, 0);
    if ( v2[7] )
      WfpAleReleaseTokenInformation();
    result = WfpAleFreeTokenInformation((__int64)(v2 - 15));
  }
  while ( a1 );
  return result;
}
