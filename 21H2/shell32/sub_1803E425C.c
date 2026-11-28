/*
 * XREFs of sub_1803E425C @ 0x1803E425C
 * Callers:
 *     sub_1803E7D10 @ 0x1803E7D10 (sub_1803E7D10.c)
 * Callees:
 *     sub_18057CB80 @ 0x18057CB80 (sub_18057CB80.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E425C(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  HANDLE ProcessHeap; // rax

  *(_QWORD *)a1 = off_1805BFF60;
  v3 = a1 + 8;
  *(_QWORD *)(a1 + 8) = &off_1805D5428;
  *(_DWORD *)(a1 + 16) = 1;
  if ( a2 )
    v3 = a2;
  *(_QWORD *)(a1 + 24) = v3;
  *(_QWORD *)a1 = off_1805E4B70;
  *(_QWORD *)(a1 + 32) = off_1805E4BC0;
  *(_QWORD *)(a1 + 40) = off_1805E4BA0;
  *(_QWORD *)(a1 + 48) = off_1805E4A60;
  *(_QWORD *)(a1 + 56) = off_1805E4A30;
  *(_QWORD *)(a1 + 64) = off_1805E4AC0;
  *(_QWORD *)(a1 + 72) = off_1805E4A88;
  *(_QWORD *)(a1 + 80) = off_1805E4C80;
  *(_QWORD *)(a1 + 88) = off_1805E4C60;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)(a1 + 152) = sub_18057CB80(64LL, ProcessHeap);
  return a1;
}
