/*
 * XREFs of sub_1803F4740 @ 0x1803F4740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F4740(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *a2 = *(_QWORD *)(a1 + 8920);
  *a3 = *(_QWORD *)(a1 + 8928);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
