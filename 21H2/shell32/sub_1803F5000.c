/*
 * XREFs of sub_1803F5000 @ 0x1803F5000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F8214 @ 0x1803F8214 (sub_1803F8214.c)
 */

__int64 __fastcall sub_1803F5000(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  sub_1803F8214(a1);
  *(_DWORD *)(a1 + 8868) = 99;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_DWORD *)(a1 + 8864) = 0;
  *(_QWORD *)(a1 + 8872) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
