/*
 * XREFs of sub_18014A6AC @ 0x18014A6AC
 * Callers:
 *     sub_18014A128 @ 0x18014A128 (sub_18014A128.c)
 * Callees:
 *     sub_18014E8D4 @ 0x18014E8D4 (sub_18014E8D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18014A6AC(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx

  *(_QWORD *)(a1 + 16) = off_1805CF5B0;
  *(_QWORD *)(a1 + 24) = off_1805CF528;
  *(_QWORD *)(a1 + 32) = off_1805CF578;
  *(_QWORD *)(a1 + 8) = 1LL;
  _InterlockedExchangeAdd(&dword_180703DB8, 1u);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = &off_1805CF4E8;
  v4 = (__int64 *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  sub_18014E8D4(a1 + 48);
  v5 = *v4;
  *v4 = *a2;
  *a2 = v5;
  v6 = v4[1];
  v4[1] = a2[1];
  a2[1] = v6;
  return a1;
}
