/*
 * XREFs of sub_180389108 @ 0x180389108
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8 @ 0x1803892D0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180389108(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805E25B8;
  sub_1800BBAD0(*(volatile signed __int32 **)(a1 + 40));
  if ( *(_QWORD *)(a1 + 56) )
    sub_1800B75B8((void **)(a1 + 56));
  if ( *(_QWORD *)(a1 + 48) )
    sub_1800F90A4((void **)(a1 + 48));
  *(_QWORD *)a1 = &off_1805CC010;
  return sub_180034C40((__int64 *)(a1 + 32));
}
