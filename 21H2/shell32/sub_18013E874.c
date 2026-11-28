/*
 * XREFs of sub_18013E874 @ 0x18013E874
 * Callers:
 *     sub_180148494 @ 0x180148494 (sub_180148494.c)
 * Callees:
 *     sub_18013EA5C @ 0x18013EA5C (sub_18013EA5C.c)
 */

__int64 __fastcall sub_18013E874(__int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  __int128 v4; // [rsp+30h] [rbp-50h]
  _OWORD v5[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &off_1805AD480;
  *((_QWORD *)&v4 + 1) = 0LL;
  *(_QWORD *)&v3 = 0x2C1000233C49FLL;
  *((_QWORD *)&v3 + 1) = "DisableSpotlightCollectionTest";
  LOWORD(v4) = 1;
  v5[0] = v3;
  v5[1] = v4;
  v5[2] = 0uLL;
  sub_18013EA5C(a1 + 8, a1, v5);
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)a1 = off_1805CF220;
  *(_QWORD *)(a1 + 248) = a1 + 16;
  result = a1;
  *(_DWORD *)(a1 + 328) = 1;
  return result;
}
