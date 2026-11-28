/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180204784
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802040A4 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180208748 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18020891C (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        int *a1,
        int *a2)
{
  int v4; // r12d
  int v5; // r13d
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r14
  void *v9; // r15
  HANDLE ProcessHeap; // rax
  __int64 v11; // rax
  void *v12; // rsi
  HANDLE v13; // rax

  v4 = *a1;
  v5 = a1[1];
  v6 = *((_QWORD *)a1 + 1);
  v7 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  v8 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  v9 = (void *)*((_QWORD *)a1 + 1);
  if ( v9 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  v11 = 0LL;
  if ( v8 )
    v11 = v8;
  *((_QWORD *)a1 + 1) = v11;
  *a2 = v4;
  a2[1] = v5;
  v12 = (void *)*((_QWORD *)a2 + 1);
  if ( v12 )
  {
    v13 = GetProcessHeap();
    LODWORD(v11) = HeapFree(v13, 0, v12);
  }
  if ( v6 )
    v7 = v6;
  *((_QWORD *)a2 + 1) = v7;
  return v11;
}
