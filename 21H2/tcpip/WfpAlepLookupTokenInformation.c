/*
 * XREFs of WfpAlepLookupTokenInformation @ 0x1C0066BC8
 * Callers:
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A9144 (WfpAleAcquireTokenInformationEx.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepLookupTokenInformation(__int64 a1, ULONG_PTR *a2, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a3)
{
  ULONG_PTR v3; // rdx
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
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
    v9 = i - 3;
    v10 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
    v11 = *(__int64 *)((char *)&i[-3].Linkage.Blink + 4);
    if ( (_DWORD)v10 == *(_DWORD *)a1
      && __PAIR64__(v11, HIDWORD(v10)) == *(_QWORD *)(a1 + 4)
      && HIDWORD(v11) == *(_DWORD *)(a1 + 12) )
    {
      *a3 = v9;
      return v4;
    }
  }
  v12 = WfpReportSysErrorAsNtStatus(v8, "WfpAlepLookupTokenInformation", 3221226021LL);
  v4 = v12;
  if ( v12 )
    WfpReportError(v12, (int)"WfpAlepLookupTokenInformation");
  return v4;
}
