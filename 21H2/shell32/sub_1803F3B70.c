/*
 * XREFs of sub_1803F3B70 @ 0x1803F3B70
 * Callers:
 *     sub_1803F4A40 @ 0x1803F4A40 (sub_1803F4A40.c)
 * Callees:
 *     sub_1803F8214 @ 0x1803F8214 (sub_1803F8214.c)
 */

__int64 __fastcall sub_1803F3B70(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805CC420;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  sub_1803F8214(a1);
  *(_DWORD *)(a1 + 8868) = 99;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_DWORD *)(a1 + 8864) = 0;
  *(_QWORD *)(a1 + 8872) = 0LL;
  return a1;
}
