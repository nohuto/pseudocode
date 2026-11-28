/*
 * XREFs of sub_1804CC3F4 @ 0x1804CC3F4
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_10 @ 0x1804CC540 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_10.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_1804CDDF0 @ 0x1804CDDF0 (sub_1804CDDF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CC3F4(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805F0560;
  sub_1804CDDF0(*(_QWORD *)(a1 + 40));
  LocalFree(*(HLOCAL *)(a1 + 48));
  if ( *(_QWORD *)(a1 + 56) )
    sub_1800B75B8((void **)(a1 + 56));
  *(_QWORD *)a1 = &off_1805CC010;
  return sub_180034C40((__int64 *)(a1 + 32));
}
