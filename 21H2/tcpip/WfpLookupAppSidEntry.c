/*
 * XREFs of WfpLookupAppSidEntry @ 0x1C013A1BC
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001C3EC (WfpLookupSidTableAndUpdateCount.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B33C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpHashAppSid @ 0x1C0139FC8 (WfpHashAppSid.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupAppSidEntry(PSID Sid1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rdx
  ULONG_PTR v6; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  v5 = WfpHashAppSid(Sid1);
  v6 = v5;
  if ( !v5 )
    v5 = -1LL;
  for ( i = RtlLookupEntryHashTable(appSidTable, v5, &Context); i; i = RtlGetNextEntryHashTable(appSidTable, &Context) )
  {
    v4 = i;
    if ( RtlEqualSid(Sid1, (PSID)i[1].Signature) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
