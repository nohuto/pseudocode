/*
 * XREFs of sub_1803FD8E4 @ 0x1803FD8E4
 * Callers:
 *     sub_1803FDB34 @ 0x1803FDB34 (sub_1803FDB34.c)
 *     sub_1803FDC70 @ 0x1803FDC70 (sub_1803FDC70.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall sub_1803FD8E4(RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  InitializeSRWLock(a1 + 2);
  return a1;
}
