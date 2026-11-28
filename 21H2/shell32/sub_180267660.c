/*
 * XREFs of sub_180267660 @ 0x180267660
 * Callers:
 *     ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_0 @ 0x180267A4E (-dtor$1@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_180267A4E.c)
 * Callees:
 *     FreeLibrary_0 @ 0x18054859C (FreeLibrary_0.c)
 */

BOOL __fastcall sub_180267660(HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary_0(v1);
  return result;
}
