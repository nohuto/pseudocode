/*
 * XREFs of sub_180232FC0 @ 0x180232FC0
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_180232118 @ 0x180232118 (sub_180232118.c)
 *     sub_1802323FC @ 0x1802323FC (sub_1802323FC.c)
 *     sub_180238D30 @ 0x180238D30 (sub_180238D30.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180232FC0(__int64 a1)
{
  HRESULT result; // eax
  void *v3; // rdx

  if ( *(int *)(a1 + 8) >= 0 )
  {
    *(_DWORD *)(a1 + 8) = -2147467259;
    result = CoDisableCallCancellation(0LL);
    v3 = *(void **)(a1 + 16);
    if ( v3 )
    {
      result = DeleteTimerQueueTimer(0LL, v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return result;
}
