/*
 * XREFs of sub_18005E9CC @ 0x18005E9CC
 * Callers:
 *     sub_18005E8D0 @ 0x18005E8D0 (sub_18005E8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005E9CC(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)a1 = 1;
  CurrentThreadId = GetCurrentThreadId();
  *(_BYTE *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 32) = CurrentThreadId;
  *(_DWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 88) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
