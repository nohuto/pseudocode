/*
 * XREFs of sub_180059D68 @ 0x180059D68
 * Callers:
 *     sub_180059900 @ 0x180059900 (sub_180059900.c)
 * Callees:
 *     sub_180059E74 @ 0x180059E74 (sub_180059E74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180059D68(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  _QWORD *v10; // rbx

  *(_QWORD *)a1 = off_1805B5468;
  *(_QWORD *)(a1 + 8) = off_1805B5440;
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 48) = a6;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = -1;
  *(_DWORD *)(a1 + 76) = -1;
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  v10 = (_QWORD *)(a1 + 128);
  sub_180059E74(a1 + 128);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)a1 = &off_1805B52C8;
  *(_QWORD *)(a1 + 8) = off_1805B52A0;
  *v10 = off_1805B5240;
  *(_QWORD *)(a1 + 136) = off_1805B5218;
  *(_QWORD *)(a1 + 272) = &off_1805B51F8;
  *(_QWORD *)(a1 + 320) = a3;
  *(_QWORD *)(a1 + 296) = a4;
  *(_DWORD *)(a1 + 328) = a5;
  *(_DWORD *)(a1 + 332) = -1;
  *(_DWORD *)(a1 + 344) = *(_DWORD *)(a1 + 344) ^ (*(_DWORD *)(a1 + 344) ^ (32 * a7)) & 0x20 | 0x10;
  return a1;
}
