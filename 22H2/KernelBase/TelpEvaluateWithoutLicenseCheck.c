/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x180119C68
 * Callers:
 *     CeipIsOptedIn @ 0x1800E6350 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadEnterpriseGovSetting @ 0x18011A1CC (TelpReadEnterpriseGovSetting.c)
 *     TelpReadGroupPolicySetting @ 0x18011A398 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x18011A440 (TelpReadLocalSetting.c)
 *     TelpReadMdmSetting @ 0x18011A494 (TelpReadMdmSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 Data; // [rsp+48h] [rbp+18h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+20h] BYREF

  Data = a2;
  LOBYTE(Data) = 1;
  v3 = TelpReadEnterpriseGovSetting(&Data, a1);
  if ( !(_BYTE)Data )
  {
    ResultDataSize = 1;
    v3 = TelpReadGroupPolicySetting(&ResultDataSize, a1);
    if ( !ResultDataSize )
    {
      v3 = TelpReadMdmSetting(&ResultDataSize, a1);
      if ( !ResultDataSize )
      {
        v3 = TelpReadLocalSetting(&Data, a1);
        if ( !(_BYTE)Data )
        {
          LODWORD(Data) = 1;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_1802B5208, 0LL, &Data, 4u, &ResultDataSize);
          *a1 = Data;
        }
      }
    }
  }
  return v3;
}
