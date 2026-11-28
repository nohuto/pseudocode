/*
 * XREFs of sub_1802030EA @ 0x1802030EA
 * Callers:
 *     <none>
 * Callees:
 *     sub_180203128 @ 0x180203128 (sub_180203128.c)
 */

__int64 __fastcall sub_1802030EA(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 56) = sub_180203128(
                           *(_QWORD *)(a2 + 104),
                           2488LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp");
  return 0LL;
}
