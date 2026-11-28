/*
 * XREFs of WfpAlepLookupCredentialInformationByHandle @ 0x1C013FA34
 * Callers:
 *     WfpAleAcquireCredentialInformation @ 0x1C013F918 (WfpAleAcquireCredentialInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformationByHandle(_LIST_ENTRY *a1, ULONG_PTR *a2, _LIST_ENTRY ***a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  _LIST_ENTRY **p_Blink; // rax
  __int64 v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v3, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = &i[-4].Linkage.Blink;
    if ( a1 == p_Blink[7] )
    {
      *a3 = p_Blink;
      return v4;
    }
  }
  v10 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepLookupCredentialInformationByHandle", -1073741275);
  v4 = v10;
  if ( v10 )
    WfpReportError(v10, (int)"WfpAlepLookupCredentialInformationByHandle");
  return v4;
}
