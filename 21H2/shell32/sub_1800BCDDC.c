/*
 * XREFs of sub_1800BCDDC @ 0x1800BCDDC
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_1805631C0 @ 0x1805631C0 (sub_1805631C0.c)
 * Callees:
 *     ?StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ @ 0x1800BCE44 (-StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ.c)
 */

__int64 __fastcall sub_1800BCDDC(HMENU hmenu, char a2, unsigned int a3, int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hmenu, a4 - 4, 0) )
      ;
  }
  Concurrency::details::ScheduleGroupBase::StealUnrealizedChore(hmenu);
  return 0LL;
}
