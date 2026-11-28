/*
 * XREFs of sub_1803FF5AC @ 0x1803FF5AC
 * Callers:
 *     sub_1803FF1F0 @ 0x1803FF1F0 (sub_1803FF1F0.c)
 *     sub_180403D8C @ 0x180403D8C (sub_180403D8C.c)
 * Callees:
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 */

__int64 __fastcall sub_1803FF5AC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_180200448(*(__int64 **)(a1 + 24), a2);
  result = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(result + 8 * ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3)) = a3;
  *(_QWORD *)(a1 + 24) += 8LL;
  return result;
}
