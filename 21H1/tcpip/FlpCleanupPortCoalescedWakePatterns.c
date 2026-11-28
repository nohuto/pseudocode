/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns @ 0x1C019F518
 * Callers:
 *     FlUnbindAdapter @ 0x1C019E7D0 (FlUnbindAdapter.c)
 *     FlpDisableWakeup @ 0x1C01A0048 (FlpDisableWakeup.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0CF4 (FlpOpenAdapterComplete.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C008F5BC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 824) )
  {
    v3 = *(_DWORD *)(a1 + 824);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 824) = 0;
  }
  result = *(unsigned int *)(a1 + 828);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 828);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 828) = 0;
  }
  return result;
}
