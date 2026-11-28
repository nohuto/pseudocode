/*
 * XREFs of ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x1801447CC
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18012E8A4 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
        void *a1,
        enum RTL_BSD_ITEM_TYPE a2,
        unsigned int *a3)
{
  NTSTATUS SystemBootStatus; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemBootStatus = RtlGetSystemBootStatus(a2, a3, 4u, 0LL);
  if ( SystemBootStatus >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x416,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)SystemBootStatus);
}
