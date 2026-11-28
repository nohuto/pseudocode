/*
 * XREFs of sub_1801DD0D0 @ 0x1801DD0D0
 * Callers:
 *     sub_1801629EA @ 0x1801629EA (sub_1801629EA.c)
 *     sub_180497F88 @ 0x180497F88 (sub_180497F88.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_6 @ 0x1804E615A (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_1804E615A.c)
 *     sub_1804E93E4 @ 0x1804E93E4 (sub_1804E93E4.c)
 *     sub_1804ECE2F @ 0x1804ECE2F (sub_1804ECE2F.c)
 * Callees:
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 */

BOOL __fastcall sub_1801DD0D0(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_18005B580(v1);
  return result;
}
