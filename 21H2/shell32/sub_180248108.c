/*
 * XREFs of sub_180248108 @ 0x180248108
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_0 @ 0x1802485B0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_0.c)
 *     sub_1803C74B0 @ 0x1803C74B0 (sub_1803C74B0.c)
 *     sub_1804093E0 @ 0x1804093E0 (sub_1804093E0.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_180248108(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 40));
}
