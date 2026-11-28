/*
 * XREFs of sub_1804BEA2C @ 0x1804BEA2C
 * Callers:
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 __fastcall sub_1804BEA2C(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_18001C714((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  sub_18001C714((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  sub_18001C714((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a6;
  sub_18001C714((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = *a7;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a8;
  result = a1;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a8 + 16);
  return result;
}
