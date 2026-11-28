/*
 * XREFs of ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800898A4
 * Callers:
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180089454 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x180205594 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x180205744 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180209CE8 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180209EBC (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

int __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>(
        __int64 a1)
{
  int v2; // edi
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  int result; // eax
  void *v6; // rdi
  HANDLE v7; // rax

  if ( *(_DWORD *)a1 )
  {
    v2 = 0;
    if ( *(int *)(a1 + 4) <= 0 )
      v2 = *(_DWORD *)(a1 + 4);
    v3 = *(void **)(a1 + 8);
    if ( v3 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)a1 = 0;
    *(_DWORD *)(a1 + 4) = v2;
  }
  result = CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    v7 = GetProcessHeap();
    result = HeapFree(v7, 0, v6);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
