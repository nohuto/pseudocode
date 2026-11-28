/*
 * XREFs of sub_1801246A0 @ 0x1801246A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180203128 @ 0x180203128 (sub_180203128.c)
 */

__int64 __fastcall sub_1801246A0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = sub_180203128(
                            *(_QWORD *)(a2 + 200),
                            3993LL,
                            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp");
  return 0LL;
}
