/*
 * XREFs of QueryAttributes @ 0x1C001233C
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     QueryEnterpriseIds @ 0x1C01AF5AC (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C01AF644 (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  PVOID PoolWithTag; // r14
  ULONG v7; // esi
  ULONG Length; // edi
  POOL_TYPE v9; // ecx
  void *v10; // rcx
  int SecurityAttributesToken; // eax
  unsigned int v12; // ebx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  PoolWithTag = 0LL;
  v7 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  Length = 16;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v9 = PagedPool;
    if ( KeGetCurrentIrql() > 1u )
      v9 = 512;
    PoolWithTag = ExAllocatePoolWithTag(v9, Length, 0x74436E45u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  *a1,
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength);
    }
    else
    {
      v10 = (void *)a1[3];
      SecurityAttributesToken = v10
                              ? ZwQuerySecurityAttributesToken(
                                  v10,
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength);
    }
    v12 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_30;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v12 = 0;
LABEL_22:
    *a3 = PoolWithTag;
    return v12;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_22;
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  return v12;
}
