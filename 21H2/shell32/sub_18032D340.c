/*
 * XREFs of sub_18032D340 @ 0x18032D340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032D340(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_QWORD *)(a1 + 96) = a2;
  *(_QWORD *)(a1 + 104) = a3;
  *(_QWORD *)(a1 + 112) = a4;
  *(_QWORD *)(a1 + 120) = a5;
  *(_QWORD *)(a1 + 128) = a6;
  *(_QWORD *)(a1 + 136) = a7;
  *(_DWORD *)(a1 + 64) |= 4u;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}
