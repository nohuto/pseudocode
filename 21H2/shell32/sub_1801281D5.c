/*
 * XREFs of sub_1801281D5 @ 0x1801281D5
 * Callers:
 *     <none>
 * Callees:
 *     sub_180203128 @ 0x180203128 (sub_180203128.c)
 */

__int64 __fastcall sub_1801281D5(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = sub_180203128(
                           *(_QWORD *)(a2 + 232),
                           450LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
  return 0LL;
}
