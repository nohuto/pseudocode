/*
 * XREFs of sub_180551FF8 @ 0x180551FF8
 * Callers:
 *     sub_18055215C @ 0x18055215C (sub_18055215C.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180551FF8(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = &unk_180625E60;
  *(_QWORD *)(a1 + 48) = &unk_18061C350;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = off_1805F3538;
  *(_QWORD *)(a1 + 8) = off_1805F35B8;
  *(_QWORD *)(a1 + 16) = off_1805F35E0;
  *(_QWORD *)(a1 + 32) = off_1805F3610;
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 96;
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( a2 )
    _InterlockedAdd((volatile signed __int32 *)(a2 + 96), 1u);
  return a1;
}
