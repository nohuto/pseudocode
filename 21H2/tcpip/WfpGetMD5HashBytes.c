/*
 * XREFs of WfpGetMD5HashBytes @ 0x1C0188FA8
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0182BEC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpGetMD5HashBytes(ULONG a1, UCHAR *a2, void *a3, ULONG *a4, UCHAR **a5)
{
  UCHAR **v5; // r12
  UCHAR *v9; // rsi
  NTSTATUS Property; // eax
  __int64 v11; // rcx
  const char *v12; // rdx
  int v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // rax
  UCHAR *v16; // rdi
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  ULONG v20; // eax
  UCHAR pbOutput[4]; // [rsp+40h] [rbp-20h] BYREF
  ULONG pcbResult; // [rsp+44h] [rbp-1Ch] BYREF
  PUCHAR v24; // [rsp+48h] [rbp-18h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+50h] [rbp-10h] BYREF
  PUCHAR pbHashObject; // [rsp+58h] [rbp-8h] BYREF
  ULONG v28; // [rsp+B8h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0;
  phHash = 0LL;
  *(_DWORD *)pbOutput = 0;
  pbHashObject = 0LL;
  v28 = 0;
  v9 = 0LL;
  v24 = 0LL;
  pcbResult = 0;
  *v5 = 0LL;
  Property = BCryptGetProperty(a3, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property )
  {
    v12 = "BCryptGetProperty(L\"ObjectLength\")";
LABEL_3:
    v13 = Property;
LABEL_4:
    v14 = WfpReportSysErrorAsNtStatus(v11, (int)v12, v13);
    goto LABEL_20;
  }
  WfpPoolAllocNonPaged(*(unsigned int *)pbOutput, 0x70707746u, &pbHashObject);
  v9 = pbHashObject;
  if ( !pbHashObject )
    goto LABEL_6;
  Property = BCryptGetProperty(a3, L"HashDigestLength", (PUCHAR)&v28, 4u, &pcbResult, 0);
  if ( Property )
  {
    v12 = "BCryptGetProperty(L\"HashDigestLength\")";
    goto LABEL_3;
  }
  v15 = WfpPoolAllocNonPaged(v28, 0x70707746u, &v24);
  v16 = v24;
  v14 = v15;
  if ( !v24 )
  {
LABEL_6:
    v13 = -1073741801;
    v12 = "WfpMemAlloc";
    goto LABEL_4;
  }
  v17 = BCryptCreateHash(a3, &phHash, v9, *(ULONG *)pbOutput, (PUCHAR)"SecurityRealmPolicyHmacKey", 0x1Au, 0);
  if ( v17 )
  {
    v19 = "BCryptCreateHash";
LABEL_12:
    v14 = WfpReportSysErrorAsNtStatus(v18, (int)v19, v17);
    goto LABEL_18;
  }
  v17 = BCryptHashData(phHash, a2, a1, 0);
  if ( v17 )
  {
    v19 = "BCryptHashData";
    goto LABEL_12;
  }
  v17 = BCryptFinishHash(phHash, v16, v28, 0);
  if ( v17 )
  {
    v19 = "BCryptFinishHash";
    goto LABEL_12;
  }
  v20 = v28;
  *v5 = v16;
  v16 = 0LL;
  v28 = 0;
  v24 = 0LL;
  *a4 = v20;
LABEL_18:
  if ( v16 )
    WfpNamedPoolFree(0x70707746u, (PVOID *)&v24);
LABEL_20:
  if ( phHash )
    BCryptDestroyHash(phHash);
  if ( v9 )
  {
    memset(v9, 0, *(unsigned int *)pbOutput);
    WfpNamedPoolFree(0x70707746u, (PVOID *)&pbHashObject);
  }
  if ( v14 )
    WfpReportError(v14, (int)"WfpGetMD5HashBytes");
  return v14;
}
