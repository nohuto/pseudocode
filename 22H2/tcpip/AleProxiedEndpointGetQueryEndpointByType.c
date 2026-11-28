/*
 * XREFs of AleProxiedEndpointGetQueryEndpointByType @ 0x1C012EFEC
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C012EF80 (AleProxiedEndpointClassifiableFieldGet.c)
 *     AleProxiedEndpointMetadataValueGet @ 0x1C012F0C0 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012E338 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall AleProxiedEndpointGetQueryEndpointByType(int a1, __int64 a2, __int64 *a3)
{
  _QWORD *OriginalRedirectRecordInList; // rdi
  __int64 v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r8d

  OriginalRedirectRecordInList = *(_QWORD **)(a2 + 432);
  v4 = 0LL;
  *a3 = 0LL;
  if ( a1 )
  {
    v7 = OriginalRedirectRecordInList[55];
    v8 = OriginalRedirectRecordInList[54];
  }
  else
  {
    OriginalRedirectRecordInList = (_QWORD *)AleFindOriginalRedirectRecordInList((__int64)OriginalRedirectRecordInList);
    v7 = OriginalRedirectRecordInList[53];
    v8 = OriginalRedirectRecordInList[52];
  }
  if ( v7 )
    goto LABEL_14;
  if ( v8 )
  {
    v7 = KfdAleAcquireEndpointContextFromFlow(v8);
    if ( !v7 )
    {
      v9 = -1073741275;
      return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
    }
    if ( a1 )
    {
      if ( a1 == 1 )
        OriginalRedirectRecordInList[55] = v7;
    }
    else
    {
      OriginalRedirectRecordInList[53] = v7;
    }
LABEL_14:
    *a3 = v7;
    return v4;
  }
  v9 = 259;
  return WfpReportSysErrorAsNtStatus(v8, (int)"AleProxiedEndpointGetQueryEndpointByType", v9);
}
