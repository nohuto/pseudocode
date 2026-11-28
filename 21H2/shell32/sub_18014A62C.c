/*
 * XREFs of sub_18014A62C @ 0x18014A62C
 * Callers:
 *     sub_180149FE0 @ 0x180149FE0 (sub_180149FE0.c)
 * Callees:
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

__int64 __fastcall sub_18014A62C(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // r9
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 16) = off_1805CF398;
  *(_QWORD *)(a1 + 8) = 1LL;
  _InterlockedExchangeAdd(&dword_180703DB8, 1u);
  v7[0] = 0LL;
  *(_QWORD *)a1 = &off_1805CF418;
  *(_QWORD *)(a1 + 32) = v3;
  *(_DWORD *)(a1 + 24) = a2;
  unknown_libname_940(v7);
  *(_QWORD *)a1 = &off_1805CF418;
  unknown_libname_940(a3);
  return a1;
}
