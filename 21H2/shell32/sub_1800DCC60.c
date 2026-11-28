/*
 * XREFs of sub_1800DCC60 @ 0x1800DCC60
 * Callers:
 *     sub_1801541E0 @ 0x1801541E0 (sub_1801541E0.c)
 *     sub_1801541F0 @ 0x1801541F0 (sub_1801541F0.c)
 *     sub_180154200 @ 0x180154200 (sub_180154200.c)
 *     sub_180154210 @ 0x180154210 (sub_180154210.c)
 *     sub_180157990 @ 0x180157990 (sub_180157990.c)
 *     sub_18015DCC0 @ 0x18015DCC0 (sub_18015DCC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCC60(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
}
